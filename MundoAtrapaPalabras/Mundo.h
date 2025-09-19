#pragma once
#include "ArregloDinamico.h"
#include "Jugador.h"
#include "Recurso.h"
#include <iostream>
#include "Windows.h"
#include "conio.h"


using namespace System;
using namespace std;
class Mundo
{
private:
	Jugador* hamp;
	ArregloDinamico<Recurso*> recursos;
	int posPortalX;
	int posPortalY;
	bool terminado;
	int recursoHastag;
	int recursoU;
	int recursoAmper;
public:
	Mundo() {
		hamp = new Jugador();
		posPortalX = 82;
		posPortalY = 20;
		terminado = true;

		recursoHastag = 0;
		recursoU = 0;
		recursoAmper = 0;

	}
	~Mundo() {
		delete hamp;
	}
	void dibujarlimites() {
		Console::ForegroundColor = ConsoleColor::Red;
		for (int i = 9; i <= 71 ; i++)
		{
			Console::SetCursorPosition(i, 4);
			cout << (char)240;
			Console::SetCursorPosition(i, 36);
			cout << (char)240;
		}
		for (int i = 4; i <= 36 ; i++)
		{
			Console::SetCursorPosition(9, i);
			cout << (char)240;
			Console::SetCursorPosition(71, i);
			cout << (char)240;
		}
	}
	void dibujarPortal() {
		Console::ForegroundColor = ConsoleColor::DarkBlue;
		Console::SetCursorPosition(posPortalX, posPortalY);
		cout << (char)219;
	}
	void introduccion() {
		
		cout << "\tINSTRUCCIONES";
		cout << endl << "T: crear un recurso( # / U / & )";
		cout <<endl<< "A: mover personaje a la izquierda";
		cout <<endl<< "D: mover personaje a la derecha";
		cout <<endl<< "W: mover personaje arriba";
		cout <<endl<< "S: mover personaje abajo";
		cout <<endl<< "Para ganar y salir por el portal, tienes que juntar los siguientes recursos:";
		cout <<endl<< "# : 1";
		cout <<endl<< "U : 2";
		cout <<endl<< "& : 3";
		cout << endl;
		system("pause");
		system("cls");
	}
	void jugar() {

		introduccion();
		dibujarlimites();
		while (terminado)
		{
			
			hamp->dibujar();
			dibujarRecursos();
			mostrarInfo();
			dibujarPortal();

			if (_kbhit())
			{
				char op = _getch();
				if (op == 't' || op == 'T')
				{
					generarRecursos();
				}
				else
				{
					hamp->borrar();
					hamp->mover(op);
					hamp->dibujar();
				}

				for (int i = 0; i < recursos.size(); i++)
				{
					if (recursos[i]->getX() == this->hamp->getX() && recursos[i]->getY() == this->hamp->getY())
					{
						switch (recursos[i]->getTipo())
						{
						case '#': recursoHastag++; Console::ForegroundColor = ConsoleColor::Cyan; break;
						case 'U': recursoU++; Console::ForegroundColor = ConsoleColor::Gray; break;
						case '&': recursoAmper++; Console::ForegroundColor = ConsoleColor::Magenta; break;
						default:
							break;
						}
						Console::SetCursorPosition(hamp->getX() -1, hamp->getY()); cout << (char)45;
						Console::SetCursorPosition(hamp->getX() +1, hamp->getY()); cout << (char)45;
						Console::SetCursorPosition(hamp->getX(), hamp->getY() - 1); cout << (char)213;;
						Console::SetCursorPosition(hamp->getX(), hamp->getY() + 1); cout << (char)213;;
						
						_sleep(30);
						Console::SetCursorPosition(hamp->getX() - 1, hamp->getY()); cout << " ";
						Console::SetCursorPosition(hamp->getX() + 1, hamp->getY()); cout << " ";
						Console::SetCursorPosition(hamp->getX(), hamp->getY() - 1); cout << " ";
						Console::SetCursorPosition(hamp->getX(), hamp->getY() + 1); cout << " ";
						recursos.remove_at(i);
					}
				}

			}
			if (hamp->getX() == posPortalX && hamp->getY() == posPortalY)
			{
				if (recursoHastag > 0 && recursoU > 1 && recursoAmper > 2)
				{
					system("cls");
					Console::SetCursorPosition(20,20);
					cout << "GANASTE";
					terminado = false;
				}
				else
				{
					system("cls");
					Console::SetCursorPosition(10, 20);
					cout << "Aun no puede terminar, te faltan recursos por recolectar";
					_sleep(2000);
					system("cls");
					hamp->setX(10);
					hamp->set›(20);
					dibujarlimites();
				}
			}

			_sleep(100);
		}
	}
	void generarRecursos() {
		int elegir = 1 + rand() % 3;
		char tipo = ' ';
		switch (elegir)
		{
		case 1: tipo = '#'; break;
		case 2: tipo = 'U'; break;
		case 3: tipo = '&'; break;
		default:
			break;
		}
		int x = 10 + rand() % (70 - 10 + 1);
		int y = 5 + rand() % (35 - 5 +1);

		recursos.push_back(new Recurso(x, y, tipo));
	}
	void mostrarInfo() {
		Console::ForegroundColor = ConsoleColor::DarkYellow;
		Console::SetCursorPosition(0, 0);
		cout << "RECOLECTADOS";
		Console::SetCursorPosition(0, 1);
		cout << "#: " << recursoHastag;
		Console::SetCursorPosition(0, 2);
		cout << "U: " << recursoU;
		Console::SetCursorPosition(0, 3);
		cout << "&: " << recursoAmper;
		Console::SetCursorPosition(0, 4);
		cout << "X / Y :        ";
		Console::SetCursorPosition(0, 4);
		cout << "X / Y :  " << hamp->getX() << " ; " << hamp->getY();
	}
	void dibujarRecursos() {
		for (int i = 0; i < recursos.size(); i++)
		{
			recursos[i]->dibujar();
		}
	}
};


#pragma once
#include "ArregloDinamico.h"
#include <iostream>
#include "Windows.h"
using namespace System;
using namespace std;
class Recurso
{
private:
	int x;
	int y;
	char tipo;

public:
	Recurso(int x, int y, char tipo) {
		this->x = x;
		this->y = y;
		this->tipo = tipo;
	}
	void dibujar() {
		switch (tipo)
		{
		case '#': Console::ForegroundColor = ConsoleColor::Cyan; break;
		case 'U': Console::ForegroundColor = ConsoleColor::Gray; break;
		case '&': Console::ForegroundColor = ConsoleColor::Magenta; break;
		default:
			break;
		}
		Console::SetCursorPosition(x, y);
		cout << tipo;
	}
	void borrar() {
		Console::SetCursorPosition(x, y);
		cout << " ";
	}
	int getX() {
		return x;
	}
	int getY() {
		return y;
	}
	char getTipo() {
		return this->tipo;
	}

};


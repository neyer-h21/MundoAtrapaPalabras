#pragma once
#include "ArregloDinamico.h"
#include <iostream>
#include "Windows.h"

using namespace System;
using namespace std;
class Jugador
{
private:
	int x;
	int y;
	char tipo;
public:
	Jugador() {
		this->x = 20;
		this->y = 20;
		this->tipo = 'H';
	}
	void mover(char op) {

		switch (op)
		{
		case 'w': if (y > 5)
		{
			y--;
		} break;
		case 'W': if (y > 5)
		{
			y--;
		}break;
		case 's': if (y < 35)
		{
			y++;
		} break;
		case 'S': if (y < 35)
		{
			y++;
		} break;
		case 'a': if (x > 10)
		{
			x--;
		} break;
		case 'A': if (x > 10)
		{
			x--;
		} break;
		case 'd': if (x < 85)
		{
			x++;
		} break;
		case 'D': if (x < 85)
		{
			x++;
		} break;
		default:
			break;
		}
	}
	void dibujar() {
		Console::ForegroundColor = ConsoleColor::White;
		Console::SetCursorPosition(this->x, this->y);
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
	void setX(int x) {
		this->x = x;
	}
	void setÝ(int y) {
		this->y = y;
	}
};


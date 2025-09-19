#include "pch.h"
#include "iostream"
#include "ctime"
#include "conio.h"
#include "Mundo.h"
#include "Windows.h"

using namespace System;
using namespace std;

int main()
{
    Console::CursorVisible = false;
    Console::SetWindowSize(90, 45);
    srand(time(0));
    Mundo* mundo1 = new Mundo();
    mundo1->jugar();

    delete mundo1;
    system("pause>0");
    return 0;
}

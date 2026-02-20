#include <iostream>
#include <cstdlib>
#include "Fractions.h"
#define NOMINMAX
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

using namespace std;

Fraction makeFraction(int upper, int lower)
{
	Fraction f;
	if (!f.Init(upper, lower)) {
		cout << "Помилка, некоректні параметри \n";
		exit(1);
	}
	return f;	
}

int main()
{
	SetConsoleOutputCP(1251);
	cout << "Виведення дробу " << endl;
	Fraction f1;
	f1.Read();
	f1.Display();

	cout << "\n Після скорочення" << endl;
	f1.Reduce();
	f1.Display();

	cout << "\n Дріб створений через makeFraction" << endl;
	Fraction f2 = makeFraction(6, 8);
	f2.Display();
	f2.Reduce();
	cout << "Після скорочення: " << endl;
	f2.Display();

	return 0;
}
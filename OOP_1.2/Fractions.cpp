#include "Fractions.h"
#include <iostream>
#include <cstdlib> // для математичного abs()

using namespace std;

void Fraction::setUpper(int value) {
	upper = value;
}

bool Fraction::setLower(int value) {
	if (value != 0 ) {
		lower = value;
		return true;
	}
	else
	{
		lower = 1; //безпечне значення для замовчування
		return false;
	}
}

bool Fraction::Init(int upp, int low) {
	setUpper(upp);
	return setLower(low);
}

void Fraction::Read() {
	int upp, low;
	cout << "Чисельник = ? "; cin >> upp;
	do {
		cout << "Знаменник = ? "; cin >> low;
		if (low == 0)
			cout << "Помилка, знаменник має != 0 \n";
	} while (!Init(upp, low));
}

void Fraction::Display() const {
	cout << "Дріб: " << upper << "/" << lower << endl;
	cout << "Значення : " << Value() << endl;
}

void Fraction::Reduce() {
	int a = abs(upper);
	int b = abs(lower);
	int min = (a < b) ? a : b;
	for (int i = min; i >= 2; i--)
	{
		if (upper % i == 0 && lower % i == 0)
		{
			upper /= i;
			lower /= i;
			break;
		}
	}

	if (lower < 0)
	{
		upper = -upper;
		lower = -lower;
	}
}

double Fraction::Value() const {
	return (double)upper / lower;
}
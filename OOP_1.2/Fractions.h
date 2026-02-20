#pragma once
#include <string>
using namespace std;

class Fraction
{
private:
	int upper, lower; //чисельник та знаменник

public:
	int getUpper() const { return upper; }
	int getLower() const { return lower; }
	
	void setUpper(int value);
	bool setLower(int value); // знаменник != 0

	bool Init(int upp, int low);

	void Read();
	void Display() const;
	
	void Reduce();

	double Value() const;
	
};
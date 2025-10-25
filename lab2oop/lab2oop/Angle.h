#pragma once
#include <iostream>

using namespace std;

class Angle {
	int* deg;
	int* min;

	void normalize();

public:
	Angle();
	Angle(int _deg, int _min);
	Angle(const Angle& second);
	~Angle();

	Angle& operator=(const Angle& second);

	Angle operator+(const Angle& second);
	Angle& operator+=(const Angle& second);
	Angle operator-(const Angle& second);
	Angle& operator-=(const Angle& second);

	bool operator==(const Angle& second);
	bool operator!=(const Angle& second);
	bool operator<(const Angle& second);
	bool operator<=(const Angle& second);
	bool operator>(const Angle& second);
	bool operator>=(const Angle& second);

	friend ostream& operator<<(ostream& out, const Angle& obj);
	friend istream& operator>>(istream& in, Angle& obj);
};
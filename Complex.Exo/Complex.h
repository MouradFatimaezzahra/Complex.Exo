#pragma once
#include<iostream>
using namespace std;

class Complex
{
private:
	float re;
	float img;
public:
	Complex(float ,float );
	void afficher() const;
	Complex operator+(const Complex&)const;
	Complex operator+(float val)const;
	Complex operator-(const Complex&)const;
	Complex operator-(float val)const;
	Complex operator*(const Complex&)const;
	Complex operator*(float val)const;
	Complex operator/(const Complex&)const;
	Complex operator/(float val)const;
	Complex operator+=(const Complex&);
	Complex operator-=(const Complex&);
	Complex operator*=(const Complex&);
	int operator==(const Complex&)const;
    int operator<(const Complex&)const;
	int operator<=(const Complex&)const;
	int operator>(const Complex&)const;
	int operator>=(const Complex&)const;
};


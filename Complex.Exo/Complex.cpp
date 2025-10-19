#include "Complex.h"
#include<math.h>

Complex::Complex(float re, float img)
{
	this->re = re;
	this->img = img;
}

void Complex::afficher() const
{
	if (this->img > 0) {
		cout << this->re << "+i"<<this->img << endl;
	}
	else {
		cout << this->re << "-i" << -(this->img) << endl;
	}
}

Complex Complex::operator+(const Complex& Z1) const
{
	return Complex(this->re+Z1.re,this->img+Z1.img);
}

Complex Complex::operator+(float val) const
{
	return Complex(this->re+val,this->img);
}

Complex Complex::operator-(const Complex& Z1) const
{

	return Complex(this->re - Z1.re, this->img - Z1.img);
}

Complex Complex::operator-(float val) const
{
	return Complex(this->re - val, this->img);
}

Complex Complex::operator*(const Complex& Z) const
{
	return Complex((this->re*Z.re)-(this->img* Z.img), (this->re * Z.img)+ (this->img * Z.re));
}

Complex Complex::operator*(float val) const
{
	return Complex(this->re * val, this->img * val);
}

Complex Complex::operator/(const Complex& Z) const
{
	float den = pow(Z.re, 2) + pow(Z.img,2);
	return Complex(((this->re*Z.re)-(this->img*Z.img))/den,((this->re*Z.img)+(this->img*Z.re))/den);
}

Complex Complex::operator/(float val) const
{
	return Complex(this->re / val , this->img / val);
}


Complex Complex::operator+=(const Complex& Z) 
{
	this->re = this->re + Z.re;
	this->img += Z.img;
	return *this;
}

Complex Complex::operator-=(const Complex& Z)
{
	this->re = this->re - Z.re;
	this->img -= Z.img;
	return *this;
}

Complex Complex::operator*=(const Complex& Z)
{
	this->re = (this->re * Z.re) - (this->img * Z.img);
	this->img = (this->re * Z.img) + (this->img * Z.re);
	return *this;
}

int Complex::operator==(const Complex& Z) const
{
	if (this->re == Z.re && this->img == Z.img)
		return 1;
	else
		return 0;
}

int Complex::operator<(const Complex& Z) const
{
	if(pow(this->re,2)*pow(this->img, 2) < (pow(Z.re, 2) * pow(Z.img, 2)))
		return 1;
	else
		return 0;
}

int Complex::operator<=(const Complex& Z) const

{
	if (pow(this->re, 2) * pow(this->img, 2) <= (pow(Z.re, 2) * pow(Z.img, 2)))
		return 1;
	else
		return 0;
}

int Complex::operator>(const Complex& Z) const
{
	if (pow(this->re, 2) * pow(this->img, 2) > (pow(Z.re, 2) * pow(Z.img, 2)))
		return 1;
	else
		return 0;
}

int Complex::operator>=(const Complex& Z) const
{
	if (pow(this->re, 2) * pow(this->img, 2) < (pow(Z.re, 2) * pow(Z.img, 2)))
		return 1;
	else
		return 0;
}

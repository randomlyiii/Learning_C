#include "Rational.h"
#include<iostream>
using namespace std;
Rational::Rational()
{
    fz=0;fm=1;
}
Rational::Rational(int fz,int fm)
{
	this->fz=fz;
	this->fm=fm;
}
Rational::Rational(const Rational &r)
{
	this->fz=r.fz;
	this->fm=r.fm;
}
Rational Rational::multiply(const Rational &r)
{
	Rational temp;
	temp.fz=this->fz*r.fz;
	temp.fm=this->fm*r.fm;
	return temp;
}
void Rational::show()
{
	cout<<fz<<"/"<<fm<<endl;
}
Rational::~Rational()
{
	
}

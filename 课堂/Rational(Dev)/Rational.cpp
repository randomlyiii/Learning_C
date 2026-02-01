#include "Rational.h"
#include<iostream>
using namespace std; 
void Rational::show()
{
	cout<<fz<<"/"<<fm<<endl;
}
void Rational::set(int x,int y)
{
	fz=x;fm=y;
	
}

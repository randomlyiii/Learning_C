#include <iostream>
#include "Rational.h"
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	Rational a;
	a.show();
	Rational b(3,4);
	b.show();
	Rational c(b);
	c.show();
	Rational x(3,2);
	Rational y(3,4);
	Rational z=x.multiply(y);
	z.show();
	return 0;
}

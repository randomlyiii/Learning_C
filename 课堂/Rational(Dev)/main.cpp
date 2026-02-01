#include <iostream>
#include"Rational.h"
/* run this program using the console pauser or add your own getch, system("pause") or input loop */
using namespace std;

int main(int argc, char** argv) {
	Rational r;
	r.other=5;
	r.set(3,4);
	r.show();
	return 0;
}

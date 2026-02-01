#ifndef RATIONAL_H
#define RATIONAL_H

class Rational
{
	int fz;int fm;
	
	public:
		Rational();
		Rational(int ,int );
		Rational(const Rational &);
		void show();
		Rational multiply(const Rational &);
		~Rational(); 
	protected:
};

#endif

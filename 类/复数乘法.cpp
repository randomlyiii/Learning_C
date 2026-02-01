#include<iostream>
using namespace std;
class intMyComplex
{
public:
    friend istream &operator>>(istream &in,intMyComplex &p);
    friend ostream &operator<<(ostream &out,intMyComplex &p);
    intMyComplex operator*(intMyComplex &a)
    {
        intMyComplex temp;
        temp.real=this->real*a.real-this->imag*a.imag;
        temp.imag=this->real*a.imag+a.real*this->imag;
        return temp;
    }
private:
    int real;int imag;
};
istream &operator>>(istream &in,intMyComplex &p)
{
    in>>p.real>>p.imag;
    return in;
}
ostream &operator<<(ostream &out,intMyComplex &p)
{
    out<<p.real<<"+"<<p.imag<<"i";
    return out;
}
int main()
{
    intMyComplex a,b;
    cin>>a>>b;
    b=a*b;
    cout<<b;
}


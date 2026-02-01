#include<iostream>
using namespace std;
class myfraction
{
public:
    friend istream& operator>>(istream &in,myfraction &p);
    friend ostream& operator<<(ostream &out,myfraction &p);
    myfraction operator*(myfraction &p)
    {
        myfraction temp;
        temp.numerator=this->numerator*p.numerator;
        temp.denominator=this->denominator*p.denominator;
        return temp;
    }
private:
    int numerator;int denominator;
};
istream& operator>>(istream &in,myfraction &p)
{
    in>>p.numerator>>p.denominator;
    return in;
}
ostream& operator<<(ostream &out,myfraction &p)
{
    out<<p.numerator<<"/"<<p.denominator;
    return out;
}
int main()
{
    myfraction  a,  b,  c;
    cin>>a>>b;
    c=a*b;
    cout<<c;
    return 0;
}


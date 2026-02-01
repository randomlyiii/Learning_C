#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    cout<<right
    <<setw(5)<<1
    <<setw(5)<<2
    <<setw(5)<<3<<endl;

    cout<<left
    <<setw(5)<<1
    <<setw(5)<<2
    <<setw(5)<<3<<endl;

    cout<<right
    <<setfill('*')
    <<setw(5)<<1
    <<setw(5)<<2
    <<setw(5)<<3<<endl;

    float a=10,b=5,c=-20;
    a=10;
    b=5;
    c=-20;
    cout<<a/b<<endl;
    cout<<showpoint<<setprecision(6)<<a/b<<endl;

    cout<<fixed<<setprecision(2)<<a<<" "<<c<<endl;
    cout<<fixed<<setprecision(2)<<showpos<<a<<" "<<c<<endl;

    return 0;

}

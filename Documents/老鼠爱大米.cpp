#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double a,b,c;
    cin>>a>>b;
    c = a/3 + b/4;
    cout<<fixed<<setprecision(2)<<c;
}

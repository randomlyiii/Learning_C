#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    long int a,b;
    cin>>a>>b;

    cout << a <<"+"<< b << "="<< a+b <<endl;
    cout << a <<"-"<< b << "="<< a-b <<endl;
    cout << a <<"*"<< b << "="<< a*b <<endl;
    cout << a <<"/"<< b << "=" << fixed << setprecision(2) << (long double) a/b <<endl;   //在普通表示的输出中，setprecision表示有效数字；在确定表示的输出中，setprecision表示小数位数（如与fixed连用）
    cout << a <<"%"<< b << "="<<  a%b <<endl;

    return 0;
}

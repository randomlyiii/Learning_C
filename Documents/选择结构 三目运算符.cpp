#include <iostream>
using namespace std;

int main()
{
    int a = 10;
    int b = 20;
    int c = 0;

    c = (a > b ? a : b);  //表达式1 ？表达式2 ：表达式3   如果表达式1为真，则输出表达式2，反之输出表达式3

    cout<<c<<endl;
    //三木运算符返回的是变量，可以继续赋值

    (a > b ? a : b) = 100;
    cout<<"a ="<<a<<endl;
    cout<<"b ="<<b<<endl;

    return 0;
}

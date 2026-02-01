#include <iostream>
using namespace std;

int main()
{
    int a=10;
    ++a;
    cout<<"a = "<<a<<endl;

    int b=10;
    b++;
    cout<<"b = "<<b<<endl;  //前置递增和后置递增都是让数值加一

    //前置递增 先让数值+1后运算
    //后置递增 先运算后让数值+1

    int a1,a2,b1,b2;
    a1 = 10;
    a2 = 10;
    b1 = ++a1 * 10;
    b2 = a2++ * 10;
    cout<<"a1 = "<<a1<<endl;
    cout<<"a2 = "<<a2<<endl;
    cout<<"b1 = "<<b1<<endl;
    cout<<"b2 = "<<b2<<endl;

    return 0;
}

#include <iostream>
using namespace std;

int main()
{
    int a=1;

    while (a <= 10)   //如果没有必要条件，需要循环中出现破循环条件，可以括号内填“1”，并利用break退出循环
    {
        cout<<a<<endl;
        a++;
    }
    int b=1;
    while (0)   //while(n),n=0时会退出循环
    {
        cout<<b<<endl;
        b++;
    }

    return 0;
}

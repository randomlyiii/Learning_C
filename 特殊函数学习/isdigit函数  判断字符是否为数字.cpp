#include <iostream>
#include <ctype.h>
using namespace std;
int main()
{
    char ch;
    cin>>ch;
    int a;
    a = isdigit(ch);//如果是数字，输出1；否则输出0；
    cout<<a<<endl;
    int b;
    if(isdigit(ch))
    {
        b=1;
    }
    else
    {
        b=0;
    }
    cout<<b;
}

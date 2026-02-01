#include <iostream>
#include <ctype.h>
using namespace std;
int main()
{
    char ch;
    cin>>ch;
    int a;
    a = isalnum(ch); //小写字母，输出2；大小字母输出1；数字，输出4；
    cout<<a<<endl;
    int b;
    if(isalnum(ch))
    {
        b=1;
    }
    else
    {
        b=0;
    }
    cout<<b;
}

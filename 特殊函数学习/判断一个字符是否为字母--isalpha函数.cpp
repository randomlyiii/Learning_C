#include <iostream>
#include <ctype.h>
using namespace std;

int main()
{
    char ch;
    cin>>ch;
    int c;
    c = isalpha(ch);//如果是大写字母，输出1；如果是小写字母，输出2；如果不是字母，输出0
    cout<<c<<endl;
    int b;
    if(isalpha(ch))//如果是字母，执行if；如果不是，执行else
    {
        b=1;
    }
    else
    {
        b=0;
    }
    cout<<b;
}

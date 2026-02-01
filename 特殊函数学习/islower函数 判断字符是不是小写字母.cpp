#include <iostream>
#include <cctype> // 用于字符分类函数
using namespace std;

int main()
{
    char a;
    cin>>a;
    int b;
    b = islower(a);
    cout<<b<<endl;
    int c;
    if(islower(a))
    {
        c=1;
    }
    else
    {
        c=0;
    }
    cout<<c;
}

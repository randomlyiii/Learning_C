#include <iostream>
#include<string>
#include<string.h>
using namespace std;

int main()
{
    //类似于实现指针常量
    int a=19;int &b=a;
    cout<<"a="<<a<<endl<<"b-"<<b<<endl;
    b=90;
    cout<<"a="<<a<<endl<<"b="<<b<<endl;
    //&b=&c;初始化后不可改变
    cout<<"a="<<a<<endl<<"b="<<b<<endl;
}

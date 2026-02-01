#include <iostream>
#include<string>
#include<string.h>
using namespace std;
void func(int &a)//int &a不合法
{
    cout<<"this is func(int &a)"<<endl;
}
void func(const int &a)//const int &a合法
{
    cout<<"this is func(const int &a)"<<endl;
}
void func2(int a,int b=10)
{
    cout<<"this is func2(int a,int b=10)"<<endl;
}
void func(int a)
{
    cout<<"this is func2(int a)"<<endl;
}
int main()
{
    int a;
    //func(a);//当函数重载碰到默认函数会报错，出现二义性
    //func(10);
    func2(a,10);//当函数重载碰到默认函数会报错，出现二义性
    func2(a);
    system("pause");
}

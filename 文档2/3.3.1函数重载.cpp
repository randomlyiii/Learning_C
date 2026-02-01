#include <iostream>
#include<string>
#include<string.h>
using namespace std;
//1.同一个作用域
//2.名字相同
//3.函数的参数不同，或者类型不同,或者顺序不同，与参数名称无关
void func()
{
    cout<<"this is func()"<<endl;
}
void func(int a)
{
    cout<<"this is func(a)"<<endl;
}
void func(int a,int b)
{
    cout<<"this is func(a,b)"<<endl;
}
void func(int a,long long b)
{
    cout<<"this is func(int ,long long )"<<endl;
}
void func(long long a,int b)
{
    cout<<"this is func(long long ,int )"<<endl;
}
int main()
{
    int a;long long b=0;
    func();
    func(10);
    func(10,10);
    func(10,b);
    func(b,10);
    system("pause");
}

#include<iostream>
#include<string>
using namespace std;
class Base
{
public:
    static int m_A;
    static void func()
    {
        cout<<"Base-func()函数调用"<<endl;
    }
    static void func(int a)
    {
        cout<<"Base-func(int a)函数调用"<<endl;
    }
};
int Base::m_A=100;
class Son:public Base
{
public:
    static int m_A;
    static void func()
    {
        cout<<"Son-func()函数调用"<<endl;
    }
};
int Son::m_A=200;
void test01()
{
    //1.通过对象来访问
    Son s;
    cout<<s.m_A<<endl;
    cout<<s.Base::m_A<<endl;
    //2.通过类名来访问
    cout<<Son::m_A<<endl;
    cout<<Son::Base::m_A<<endl;
}
void test02()
{
    Son s;
    s.func();
    s.Base::func();

    Son::func();
    Son::Base::func();

    Son::Base::func(100);
}
int main()
{
    test01();
    test02();
}

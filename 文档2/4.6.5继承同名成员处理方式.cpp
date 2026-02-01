#include<iostream>
#include<string>
using namespace std;
class Base
{
public:
    Base()
    {
        m_A=100;
    }
    void func()
    {
        cout<<"Base-func()函数调用"<<endl;
    }
    void func(int a)
    {
        cout<<"Base-func(int a)函数调用"<<endl;
    }
    int m_A;
};
class Son:public Base
{
public:
    Son()
    {
        m_A=200;
    }
    void func()
    {
        cout<<"Son-func()函数调用"<<endl;
    }
    int m_A;
};
void test01()
{
    Son s;
    cout<<"Son = "<<s.m_A<<endl;
    //通过子类访问父类同名成员，要加上作用域
    cout<<"Base = "<<s.Base::m_A<<endl;
}
void test02()
{
    Son s;
    s.func();//直接调用，用的是子类中的成员函数
    s.Base::func();

    //s.func(10);报错，原因：如果子类中出现和父类同名的成员函数，子类会隐藏父类所有重名函数
    s.Base::func(10);
}
void test03()
{
    ;
}
int main()
{
    test01();
    test02();
    test03();
}

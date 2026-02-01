#include<iostream>
#include<string>
using namespace std;
class Base1
{
public:
    Base1()
    {
        m_A=100;
    }
    int m_A;
};
class Base2
{
public:
    Base2()
    {
        m_A=200;
    }
    int m_A;
};
//语法：class 子类：继承方式 父类1，继承方式 父类2......
class Son:public Base1, public Base2
{
public:
    Son()
    {
        m_C=300;
        m_D=400;
    }
    int m_C;
    int m_D;
};
void test01()
{
    Son s;
    cout<<"size of Son = "<<sizeof(Son)<<endl;
    cout<<"Base1::m_A = "<<s.Base1::m_A<<endl;
    cout<<"Base2::m_A = "<<s.Base2::m_A<<endl;
}
void test02()
{
    ;
}
int main()
{
    test01();
    test02();
}

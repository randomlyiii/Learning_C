#include<iostream>
#include<string>
using namespace std;
//静态成员 static
//类内成员变量：所有对象共享一份数据，类内声明，类外初始化，不属于某个对象
//静态成员函数：所有对象共享一个函数，只能访问静态成员变量
class Person
{
public:
    static int m_A;
    //静态成员函数也有访问权限
private:
    static int m_B;
};
int Person::m_A=100;//初始化
int Person::m_B=200;
void test01()
{
    Person p;
    cout<<p.m_A<<endl;
    Person p2;
    p2.m_A=200;
    cout<<p.m_A<<endl;
}
void test02()
{
    //静态成员变量两种访问方式
    //1.通过对象
    Person p;
    cout<<p.m_A<<endl;
    //2.通过类名
    cout<<Person::m_A<<endl;
    //cout<<Person::m_B<<endl;//报错
}
int main()
{
    //test01();
    test02();
}

#include<iostream>
#include<string>
using namespace std;
//运算符重载：对已有运算符重新定义，赋予其他功能
class Person
{
public:
    //1.成员函数
    //Person operator+(Person &p)
    //{
    //    Person temp;
    //    temp.m_A=this->m_A+p.m_A;
    //    temp.m_B=this->m_B+p.m_B;
    //    return temp;
    //}
public:
    int m_A;int m_B;
};
//2.全局函数
Person operator+(Person &p1,Person &p2)
{
    Person temp;
    temp.m_A=p1.m_A+p2.m_A;
    temp.m_B=p1.m_B+p2.m_B;
    return temp;
}
void test01()
{
    Person p1,p2;
    p1.m_A=10;p1.m_B=15;
    p2.m_A=10;p2.m_B=10;
    Person p3=p1+p2;
    cout<<p3.m_A<<" "<<p3.m_B<<endl;
}
int main()
{
    test01();
}

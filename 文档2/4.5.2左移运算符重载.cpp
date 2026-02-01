#include<iostream>
#include<string>
using namespace std;

class Person
{
public:
    friend ostream &operator<<(ostream &out,Person p);
    friend void test01();
    Person(int a,int b)
    {
        m_A=a;m_B=b;
    }
private:
    //利用成员函数重载<< 只能 p<<cout;
    int m_A;int m_B;
};
//只能用全局函数
ostream &operator<<(ostream &out,Person p)//cout属于ofstream类
{
    out<<"m_A = "<<p.m_A<<" m_B = "<<p.m_B;
    return out;
}
void test01()
{
    Person p(10,10);
    cout<<p<<endl<<1<<endl;
}
int main()
{
    test01();
}

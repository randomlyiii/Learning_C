#include<iostream>
#include<string>
using namespace std;

class Person
{
public:
    Person(int age)
    {
        m_Age=new int(age);
    }
    ~Person()
    {
        if(m_Age!=NULL){delete m_Age;m_Age=NULL;}
    }
    Person& operator=(Person &p)
    {
        //先判断是否有属性在堆区，有的话先释放干净
        if(m_Age!=NULL){delete m_Age;m_Age=NULL;}
        m_Age=new int (*p.m_Age);
        //返回对象本身 引用+ ‘*this’
        return *this;
    }
    int *m_Age;
};
void test01()
{
    Person p1(18);
    Person p2(20);
    Person p3(30);
    p3 = p2 = p1;
    cout<<"p1= "<<*p1.m_Age<<endl;
    cout<<"p2= "<<*p2.m_Age<<endl;
    cout<<"p3= "<<*p3.m_Age<<endl;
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

#include<iostream>
#include<string>
using namespace std;
//成员函数后加const叫做常函数，一般情况下不能修改成员属性（加入关键字mutable后可以
//声明对象前加cons ，常对象，只能调用常函数
class Person
{
public:
    //const Person *const this;
    //成员函数后加const相当于修饰this指针，让指针指向的值无法修改
    Person(){}//无参构造函数，防止const构建对象时 报错
    void showPerson() const
    {
        //this->m_A=100;报错
        //this=NULL;报错，this指针指向不能修改
        this->m_B=100;
    }
    void func(){}
    int m_A;
    mutable int m_B;
};
void test01()
{
    Person p;p.showPerson();
}
void test02()
{
    const Person p;//不允许修改指针指向的值
    //p.m_A=10;报错
    p.m_B=10;
    p.showPerson();
    //p.func();常对象不能调用普通成员函数，报错
}
int main()
{
    //test01();
    test02();
}

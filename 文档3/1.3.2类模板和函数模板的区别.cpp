#include<iostream>
using namespace std;
#include<string>
//类模板没有自动类型推导
//类模板在模板参数列表中有默认参数

//类模板与函数模板的区别
template<class NameType,class AgeType = int>//AgeType 默认为整形
class Person
{
public:
    Person(NameType name,AgeType age)
    {
        this->m_Name=name;
        this->m_Age=age;
    }
    void showPerson()
    {
        cout<<"name: "<<this->m_Name<<" age = "<<this->m_Age<<endl;
    }

    NameType m_Name;
    AgeType m_Age;
};

//1.类模板没有自动推导
void test01()
{
    //Person p("孙悟空"，1000);错误的，编译器无法自动推导
    Person<string, int>p("孙悟空",1000);
    p.showPerson();
}
void test02()
{
    Person<string>p("猪八戒",1000);//1000默认为int
    p.showPerson();
}
//2.类模板在模板参数列表中有默认参数
int main()
{
    test02();
}

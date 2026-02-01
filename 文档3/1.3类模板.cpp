#include<iostream>
#include<string>
using namespace std;

template<class NameType,class AgeType>
class Person
{
public:
    Person(NameType name,AgeType age)
    {
        this->m_Name=name;this->m_Age=age;
        showPerson();
    }
    void showPerson()
    {
        cout<<"name:"<<this->m_Name<<" age="<<this->m_Age<<endl;
    }
    NameType m_Name;
    AgeType m_Age;
};
void test()
{
    Person<string,int>p1("Tom",10);
}
int main()
{
    test();
}

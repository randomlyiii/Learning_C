#include<iostream>
#include<string>
using namespace std;
class Phone
{
public:
    Phone(string pName)
    {
        P_Name=pName;
        cout<<"Phone 的构造函数调用"<<endl;
    }
    ~Phone()
    {
        cout<<"Phone 的析函数调用"<<endl;
    }
    string P_Name;
};
//其他类对象作为本类成员，先构造类对象，再构造本身
//析构函数，先释放本身，再释放类对象的
class Person
{
public:
    //== Phone m_Phone = pName;
    Person(string name,string pName):m_Name(name),m_Phone(pName){}
    ~Person()
    {
        cout<<"Person 的析构函数调用"<<endl;
    }
    string m_Name;
    Phone m_Phone;
};
void test01()
{
    Person p("张三","苹果Plus");
    cout<<p.m_Name<<" "<<p.m_Phone.P_Name<<endl;
}
int main()
{
    test01();
}

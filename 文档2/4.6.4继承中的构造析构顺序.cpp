#include<iostream>
#include<string>
using namespace std;
class Base
{
public:
    Base()
    {
        cout<<"Base 构造函数"<<endl;
    }
    ~Base()
    {
        cout<<"Base 析构函数"<<endl;
    }
};
class Son:public Base
{
public:
    Son()
    {
        cout<<"Son 构造函数"<<endl;
    }
    ~Son()
    {
        cout<<"Son 析构函数"<<endl;
    }
};
void test01()
{
    //Base b;
    Son s;
    //先构造父类，再构造子类
    //析构函数 先析构子类，再析构父类
}
void test02()
{
    ;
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

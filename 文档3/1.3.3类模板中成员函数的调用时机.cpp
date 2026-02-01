#include<iostream>
using namespace std;
//类模板中成员函数在调用的时候才去创建

class Person1
{
public:
    void showPerson1()
    {
        cout<<"Person1 show"<<endl;
    }
};

class Person2
{
public:
    void showPerson1()
    {
        cout<<"Person2 show"<<endl;
    }
};

template<class T>
class MyClass
{
public:

    T obj;

    void func1()
    {
        obj.showPerson1();
    }
    void func2()
    {
        obj.showPerson2();
    }
};//一开始不会创建成员函数，所以代码不报错

void test01()
{
    MyClass<Person1>m;//调用后才能确定T的额类型
    m.func1();
    //m.func2();  注释掉后func2，func2成员函数没创建，所以可以运行
}
int main()
{
    test01();
}

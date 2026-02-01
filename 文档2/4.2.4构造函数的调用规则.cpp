#include<iostream>
#include<string>
using namespace std;
//创建一个类，c++编译器会给每个类添加至少三个函数
//如果我们写了有参构造函数，编译器不再提供默认构造，依然提供拷贝构造
//如果我们写了拷贝构造函数，编译器不再提供其他普通构造函数
class Person
{
public:
    //Person()
    //{
    //    cout<<"Person 默认构造函数的调用"<<endl;
    //}
    Person(int age)
    {
        mage=age;
        cout<<"Person 有参构造函数的调用"<<endl;
    }
    Person(const Person &p)
    {
        mage=p.mage;
        cout<<"Person 拷贝构造函数的调用"<<endl;
    }
    ~Person()
    {
        cout<<"Person 析构函数的调用"<<endl;
    }
    int mage=0;
};
//void test01()
//{
//    Person p;
//    p.mage=18;
//    Person p2(p);
//    cout<<"p2年龄："<<p2.mage<<endl;
//}
void test02()
{
    Person p(28);
    Person p2(p);
    cout<<"p2年龄："<<p2.mage<<endl;
}
void test03()
{
    ;
}
int main()
{
    //test01();
    test02();
}

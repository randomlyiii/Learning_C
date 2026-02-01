#include<iostream>
#include<string>
using namespace std;
class Person
{
public:
    Person()
    {
        cout<<"Person 默认构造函数的调用"<<endl;
    }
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
void test01()
{
    Person p0;
    Person p1(20);
    Person p2(p1);
    cout<<"p2年龄为："<<p2.mage<<endl;
}
//2.值传递的方式传参
void doWork1(Person p)
{
    ;
}
void test02()
{
    Person p;
    doWork1(p);
}
//值方式返回局部对象
Person doWork2()
{
    Person p1;
    p1.mage=180;
    cout<<(int *)&p1<<endl;
    return p1;
}
void test03()
{
    Person p=doWork2();
    cout<<(int *)&p<<endl;
    cout<<"p的年龄为:"<<p.mage<<endl;//理论上调用了拷贝函数，但没显示，可能是编译器问题
}
int main()
{
    //test01();
    //test02();
    test03();
}

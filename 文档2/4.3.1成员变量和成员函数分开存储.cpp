#include<iostream>
#include<string>
using namespace std;

class Person
{
    int m_A;//非静态成员变量
    static int m_B;
    void func(){}//非静态成员变量 不属于类的对象上
    static void func2(){}//静态成员函数 不属于类的对象上
};

void test01()
{
    Person p;
    //空对象占用内存空间为 1
    //c++编译器会分配字节空间，为了区分空对象占内存的位置
    //每个空对象都会有一个独一无二的内存地址
    cout<<"size of p = "<<sizeof(p)<<endl;
}
void test02()
{
    Person p;
    //占用内存空间为 4
    cout<<"size of p = "<<sizeof(p)<<endl;
}
int main()
{
    //test01();
    test02();
}

#include<iostream>
#include<string>
using namespace std;
int a=10;
class Person
{
public:
    Person()
    {
        cout<<"无参构造函数的调用"<<endl;
    }
    Person(int a)
    {
        age=a;
        cout<<"有参构造函数的调用"<<endl;
    }
    //拷贝构造函数
    Person( const Person &p)
    {
        age=p.age;
        cout<<"拷贝构造函数的调用"<<endl;
    }
    ~Person()
    {
        cout<<"析构函数的调用"<<endl;
    }
    int age;
};
void test01()
{
    //1.括号法
    //Person p;//默认构造函数调用,不加括号（）
    //Person p2(10);//有参构造函数
    //Person p3(p2);//拷贝构造函数
    //cout<<"p2的年龄为:"<<p2.age<<endl;
    //cout<<"p3的年龄为:"<<p3.age<<endl;
    //下列代码，编译器会默认为函数声明，不会创建对象
    //Person p1();
    //2.显示法
    Person p1;
    Person p2=Person(10);
    Person p3=Person(p2);

    //Person (10);//匿名对象，当前执行对象结束后，系统立刻回收掉
    //cout<<"aaaaa"<<endl;
    //注意事项
    //不要利用拷贝构造函数初始化匿名对象
    //Person(p2); 错误的
    //3.隐式转换法
    Person p4=10;
    Person p5=p4;
}
int main()
{
    test01();
}

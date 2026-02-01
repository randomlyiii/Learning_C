#include<iostream>
#include<string>
using namespace std;

class Person
{
public:
    Person(int age)
    {
        this->age=age;//this 指针指向被调用的成员函数所属的对象
    }
    Person& PersonAddAge(Person &p)//引用& ,不加则会是“新”对象，下面会变成拷贝，而不是叠加
    {
        this->age+=p.age;
        return *this;//*this 指向对象本体
    }
    int age;
};
//1.解决名称冲突
void test01()
{
    Person p1(18);
    cout<<"p1年龄："<<p1.age<<endl;
}
void test02()
{
    Person p1(10);
    Person p2(10);
    //链式编程思想
    p2.PersonAddAge(p1).PersonAddAge(p1).PersonAddAge(p1);
    p2.PersonAddAge(p1).PersonAddAge(p1);
    cout<<"p2年龄："<<p2.age<<endl;
}
int main()
{
    test01();
    test02();
}

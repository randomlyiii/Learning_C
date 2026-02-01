#include<iostream>
#include<string>
using namespace std;
//浅拷贝：简单赋值拷贝(在没有定义拷贝时编译器自动创建存在)；深拷贝：在堆区重新申请空间，进行拷贝
//浅拷贝会带来一个问题：堆区内存的重复释放
class Person
{
public:
    Person()
    {
        cout<<"Person的默认构造函数调用"<<endl;
    }
    Person(int age,int height)
    {
        m_Age=age;
        m_Height=new int(height);
        cout<<"Person的有参构造函数调用"<<endl;
    }
    Person(const Person &p)
    {
        cout<<"Person的拷贝构造函数调用"<<endl;
        m_Age=p.m_Age;
        //m_Height=p.m_Height 编译器默认代码，导致浅拷贝的问题，会报错,两个地址一样
        m_Height=new int(*p.m_Height);//深拷贝操作
    }
    Person(int age)
    {
        m_Age=age;
        cout<<"Person的有参构造函数调用"<<endl;
    }
    ~Person()
    {
        //析构代码，将堆区开辟的数据进行释放操作
        if(m_Height!=NULL)
        {
            delete m_Height;
            m_Height=NULL;
        }
        cout<<"Person的析构函数调用"<<endl;
    }
    int m_Age;
    int *m_Height;
};
void test01()
{
    Person p1(18,175);
    cout<<"p1年龄："<<p1.m_Age<<" 身高为："<<*p1.m_Height<<endl;
    Person p2(p1);
    cout<<"p2年龄："<<p2.m_Age<<" 身高为："<<*p2.m_Height<<endl;
}
int main()
{
    test01();
}

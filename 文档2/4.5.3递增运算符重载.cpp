#include<iostream>
#include<string>
using namespace std;

class MyInteger
{
    friend ostream &operator<<(ostream &out,MyInteger myint);
public:
    MyInteger()
    {
        m_Num=0;
    }
    //前置递增
    MyInteger& operator++()//返回引用，使递增都是同一个对象|数据
    {
        m_Num++;//先运算后返回
        return *this;
    }
    //后置递增
    MyInteger operator++(int)//int代表占位参数，编译器用于区分前置还是后置递增
    {
        //先记录当时结果
        MyInteger temp=*this;
        //后
        m_Num++;
        return temp;//局部变量不能返回引用
    }
private:
    int m_Num;
};
ostream &operator<<(ostream &out,MyInteger myint)
{
    cout<<myint.m_Num;
    return out;
}
void test01()
{
    MyInteger myint;
    cout<<++(++myint)<<endl;
    cout<<myint<<endl;
}
void test02()
{
    MyInteger myint;
    cout<<myint++<<endl;
    cout<<myint<<endl;
}
int main()
{
    test01();
    test02();
}

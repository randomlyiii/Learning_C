#include<iostream>
#include<string>
using namespace std;
class Base
{
public:
    int m_A;
protected:
    int m_B;
private:
    int m_C;
};
class Son:public Base
{
public:
    int m_D;
};
void test01()
{
    //父类的所有属性都会继承到子类中
    //但是父类中的私有属性在子类中被编译器隐藏，子类无法访问
    cout<<"size of Son = "<<sizeof(Son)<<endl;//16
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

#include<iostream>
#include<string>
using namespace std;
//多态中通常父类中虚函数的实现无意义，主要是调用子类重写的内容，因此可以改为纯虚函数
//纯虚函数语法：virtual 类型 函数名 （参数）= 0；
//有纯虚函数的类叫做抽象类
//特点：无法实例化对象，子类必须重写抽象类中的纯虚函数，否则也是抽象类
class Base
{
public:
    //纯虚函数
    virtual void func()= 0;
};
class Son:public Base
{
public:
    virtual void func()
    {
        cout<<"Son-func()函数调用"<<endl;
    }
};
class Son2:public Base
{
public:
    ;
};
void test01()
{
    //Base b;报错，抽象类无法实例化对象
    //new Base;报错，抽象类无法实例化对象
    Base *base = new Son;
    base->func();
    //Son2 s2;报错，未重写父类纯虚函数，仍是抽象类，抽象类无法实例化对象
}
void test02()
{
    ;
}
int main()
{
    test01();
    test02();
}


#include<iostream>
using namespace std;
//类模板与继承

template<class T>
class Base
{
    T m;
};

//class Son:public Base //报错，要知道父类中T的类型才能继承，因为编译器要分配内存
class Son:public Base <int>
{
public:
};

void test01()
{
    Son s1;
}

//如果要灵活指定父类中T类型，子类也要变成模板
template<class T1,class T2>
class Son2:public Base<T2>
{
public:
    Son2()
    {
        cout<<"T1类型为："<<typeid(T1).name()<<endl;
        cout<<"T2类型为："<<typeid(T2).name()<<endl;
    }
    T1 obj;
};

void test02()
{
    Son2<int,char>s2;
}
int main()
{
    test02();
}

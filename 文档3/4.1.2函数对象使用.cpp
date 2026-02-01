#include<iostream>
using namespace std;
#include<string>
class MyAdd
{
public:
    int operator()(int v1,int v2)
    {
        return v1+v2;
    }
};
//函数对象在使用的时候，像普通函数
void test01()
{
    MyAdd myAdd;
    cout<<myAdd(10,10)<<endl;
}
//函数对象超出普通函数的概念，函数对象可以有自己的状态
class MyPrint
{
public:
    MyPrint()
    {
        this->count = 0;
    }
    void operator()(string test)
    {
        cout<<test<<endl;
        this->count++;
    }

    int count;//内部自己的状态
};
//函数对象可以作为参数传递

void doPrint(MyPrint &mp,string test)
{
    mp(test);
}
void test02()
{
    MyPrint myPrint;
    myPrint("hello world"); myPrint("hello world"); myPrint("hello world"); myPrint("hello world");
    cout<<"myPrint调用次数为："<< myPrint.count<<endl;
}
void test03()
{
    MyPrint myPrint;
    doPrint(myPrint,"Hello c++");
}
int main()
{
    test03();
}

#include<iostream>
#include<string>
using namespace std;
//1.如果两种函数都能实现，优先调用普通函数
//2.可以通过空模板参数列表来强制调用函数模板
//3.函数模板也可以发生重载
//4.如果函数模板能都更好的匹配，优先调用函数模板

//普通函数
void myPrint(int a,int b)
{
    cout<<"普通函数调用"<<endl;
}
//函数模板
template<typename T>
void myPrint(T a,T b)
{
    cout<<"函数模板的调用"<<endl;
}

template<typename T>
void myPrint(T a,T b,T )
{
    cout<<"重载的函数模板的调用"<<endl;
}
void test01()
{
    int a=10,b=20,c=30;
    char A='a',B='b';
    myPrint(a,b);
    myPrint<>(a,b);//通过空参数列表强制调用模板
    myPrint(a,b,c);//函数模板的重载
    myPrint(A,B);
}
int main()
{
   test01();
}

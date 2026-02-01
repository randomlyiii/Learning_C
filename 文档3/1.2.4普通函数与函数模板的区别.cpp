#include<iostream>
#include<string>
using namespace std;
//1.普通函数可以发生隐式类型转换
//2.函数模板 用自动类型推导 不可以发生隐式类型转换
//3.函数模板 用显示指定类型 可以发生隐式类型转换

//普通函数
int myAdd01(int a,int b)
{
    return a+b;
}
//函数模板
template<typename T>
T myAdd02(T a,T b)
{
    return a+b;
}

void test01()
{
    int a=10,b=20;
    char c='c';//c的ascii码值为99
    cout<<myAdd01(a,c)<<endl;
}
void test02()
{
    int a=10,b=20;
    char c='c';//c的ascii码值为99
    //cout<<myAdd02(a,c)<<endl; //报错，自动推导类型不能进行隐式类型转换
    cout<<myAdd02<int>(a,c)<<endl;
}
int main()
{
    test01();
    test02();
}

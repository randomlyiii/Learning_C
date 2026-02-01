#include<iostream>
using namespace std;
#include<functional>//内建函数对象的头文件

//negate 取反仿函数
void test01()
{
    negate <int> n;

    cout<<n(50);
}
void test02()
{
    plus<int> p;//加法仿函数
    cout<<"1 + 2 = "<<p(1,2)<<endl;

    minus<int>m;//减法仿函数
    cout<<"3 - 1 = "<<m(3,1)<<endl;

    multiplies<int>m2;
    cout<<"1 * 2 = "<<m2(1,2)<<endl;//乘法仿函数

    divides<int>d;//除法仿函数
    cout<<"4 / 2 = "<<d(4,2)<<endl;

    modulus<int>m3;//取模仿函数
    cout<<"0 % 1 = "<<d(0,1)<<endl;
}
int main()
{
    test02();
}

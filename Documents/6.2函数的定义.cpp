#include <iostream>
using namespace std;

//函数的定义
//语法：
//返回值类型 函数名 （参数列表）

//加法函数，实现两个整形相加，并且将相加的结果进行返回
int add(int num1 , int num2)
{
    int sum = num1 + num2;
    return sum;
}
int addfun(int a=10,int b=10)//函数加默认值
{
    return a+b;
}
int addfun2(int a,int)//占位参数
{
    cout<<"this is addfun2 and a="<<a<<endl;
    return a;
}
//void addfun3(int a=19,int)不存在
int main()
{
    int a=addfun();
    cout<<"a="<<a<<endl;
    int b=addfun2(a,10);
    cout<<"b="<<b<<endl;
    system("pause");
}

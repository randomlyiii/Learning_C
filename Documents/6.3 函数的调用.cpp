#include<iostream>
using namespace std;

int add(int num1, int num2)//定义函数(num1和num2只是形式参数，没有实际意义)
{
    int sum=num1+num2;//sum只是形式，没有实际意义（别称，形参）
    return sum;//add函数返回的值相当于这里的sum，也就是num1+num2；
}

int subtraction(int num1,int num2)
{
    int f=num1-num2;//这里的f也只是个形式字母
    return f;
}

int main()
{
    int a=10,b=10;
    int sum=add(a,b);//函数调用语法：函数名称（参数）
    cout<<"sum="<<sum<<endl;

    a=100;b=100;
    cout<<"sum="<<sum<<endl;//错误示范

    sum=add(a,b);
    cout<<"sum="<<sum<<endl;

    int d;
    a=100;b=20;
    d=subtraction(a,b);
    cout<<"d="<<d<<endl;

    a=20;b=1;

    int sub=subtraction(a,b);//方便，直接定义了sub，并得到了了sub运用函数后的值
    cout<<"sub="<<sub<<endl;

    int q;
    q=subtraction(a,b);//直接引用函数
    cout<<"q="<<q<<endl;
}

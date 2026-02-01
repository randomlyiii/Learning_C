#include<iostream>
#include<iomanip>
#include<cstring>
using namespace std;

int fun(int a,int b,int *sum,int *cj)
{
    *sum=a+b;*cj=a*b;
}

int main()
{
    int a=10,b=3;
    int *p;//定义指针，形式：变量类型 * 名称
    p=&a;//使指针指向变量a的内存地址
    cout<<"a的地址为"<<&a<<endl;
    cout<<"p的地址为"<<p<<endl;
    //指针的使用
    //解引用 *
    //利用*操作指针p所指向的内存
    *p=1000;
    cout<<"a="<<a<<endl;
    cout<<"p="<<*p<<endl;//*p 是指针变量

    int sum,cj;
    fun(a,b,&sum,&cj);
    cout<<"sum="<<sum<<endl;
    cout<<"cj="<<cj<<endl;

    *p=cj;
    cout<<"a="<<a<<endl;
    cout<<p<<endl;
    cout<<&a<<endl;

    int *pi=new int(0);//指针变量名=new 类型名（初始化式）
    pi=&a;cout<<pi<<endl;
    pi=&b;cout<<pi<<endl;
    delete pi;//释放pi指向的目标的内存空间，pi占的内存还在

    char *pc=new char[17];
    strcpy(pc,"堆内存的动态分配");//字符数组的复制
    cout<<pc<<endl;
    delete []pc;

}

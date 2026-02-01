#include<iostream>
using namespace std;

int main()
{
    int *p=NULL;//指针变量p指向内存地址编号为0的空间；内存编号为0~255为系统占用内存，不允许访问
    cout<<*p<<endl;//访问报错,剩余操作失效
    int a=10;
    cout<<a<<endl;
    int b=0;cin>>b;
    cout<<b<<endl;
}

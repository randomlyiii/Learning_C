#include<iostream>
using namespace std;

int main()
{
    int *p=(int *)0x1100;//访问该内存地址编号的空间
    cout<<p<<endl;
    cout<<*p<<endl;//访问报错,余下指令无效

    cout<<1<<endl;
    int a=0;
    cout<<a<<endl;
}

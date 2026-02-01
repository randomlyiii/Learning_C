#include<iostream>
using namespace std;

//值传递，不会改变实参
void swap1(int a,int b)
{
    int t=a;a=b;b=t;
}

//利用地址传递值，会改变实参
void swap2(int *p1,int *p2)
{
    int temp=*p1;
    *p1=*p2;
    *p2=temp;
    cout<<"temp的地址是"<<&temp<<endl;
}

int main()
{
    int a=1;int b=2;
    cout<<"a的地址为"<<&a<<endl;
    cout<<"b的地址为"<<&b<<endl;

    swap2(&a,&b);
    cout<<"a的地址为"<<&a<<endl;
    cout<<"b的地址为"<<&b<<endl;
    cout<<"a="<<a<<endl;
    cout<<"b="<<b<<endl;
    cout<<endl;

    a=1;b=2;
    cout<<"a="<<a<<endl;
    cout<<"b="<<b<<endl;
}

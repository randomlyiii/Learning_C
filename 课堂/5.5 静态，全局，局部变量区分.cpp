#include<iostream>
using namespace std;
void func();void print(int a,int b,int c);
int n=1;//全局变量
int main()
{
    static int a=0;//静态局部变量
    int b=-10;//局部变量
    print(a,b,n);
    b+=4;
    func();
    print(a,b,n);
    a+=10;
    func();
    n++;b+=2;
    print(a,b,n);
}
void func()
{
    static int a=3;//静态局部变量
    int b=5;//局部变量
    a+=2;
    n+=12;
    b+=5;
    cout<<"f";
    print(a,b,n);
}
void print(int a,int b,int c)
{
    cout<<"a="<<a<<" "
    <<"b="<<b<<" "
    <<"n="<<n<<endl;
}

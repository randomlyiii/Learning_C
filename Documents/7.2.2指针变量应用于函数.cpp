#include<iostream>
using namespace std;

void swap1(int a,int b)//值传递不改变实参
{
    int t=a;a=b;b=t;
    cout<<"swap1 a="<<a<<endl;
    cout<<"swap1 b="<<b<<endl<<endl;
}
void swap2(int *a,int *b)//这里类型是指针，使用时要传地址，也或者是填写指针
{
    int t=*a;
    int &y=*b;
    *a=y;*b=t;
}
void swap3(int &a,int &b)//&的特殊用法，这里会自动传递地址，所以使用的时候填的是 a和b
{
    int t=a;a=b;b=t;
    //int t=a;
    //int *x=&a,*y=&b;
    //*x=b;*y=t;
    cout<<"a="<<a<<endl;
    cout<<"&a="<<&a<<endl;
}

int main()
{
    int a=1,b=2;
    cout<<"初始值"<<endl;;
    cout<<"a="<<a<<endl;
    cout<<"b="<<b<<endl<<endl;

    swap1(a,b);
    cout<<a<<" "<<b<<endl;
    cout<<"a的地址："<<&a<<endl;
    cout<<"b的地址："<<&b<<endl<<endl;
    swap2(&a,&b);
    cout<<a<<" "<<b<<endl;
    cout<<"a的地址："<<&a<<endl;
    cout<<"b的地址："<<&b<<endl<<endl;
    swap3(a,b);
    cout<<"转换后"<<endl;
    cout<<a<<" "<<b<<endl;
    cout<<"a的地址："<<&a<<endl;
    cout<<"b的地址："<<&b<<endl<<endl;
}


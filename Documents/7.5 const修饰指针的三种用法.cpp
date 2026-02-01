#include<iostream>
using namespace std;

int main()
{
    int a=10;int b=10;

    //常量指针：const修饰的是指针，指针指向可以更改，指针指向的值不可以更改
    const int *p1=&a;  cout<<p1<<endl;
    p1=&b;cout<<p1<<endl;
    //*p1=100;  会报错

    //指针常量：const 修饰常量，指针指向不可以更改，指针指向的值可以更改
    int *const p2=&a; cout<<"*p2="<<*p2<<endl;
    //p2=&b; 会报错
    *p2=100;  cout<<"*p2="<<*p2<<endl;

    //const既修饰指针，又修饰常量，上述两者都不能更改
    const int *const p3=&a;
    cout<<p3<<endl;
    cout<<"*p3="<<*p3<<endl;
}

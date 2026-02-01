#include<iostream>
using namespace std;

void test1()//类型一：无参无反（不占用内存，不可创建变量）
{
    cout<<"this is test1"<<endl;//没有返回值
}

void test2(int a)//类型二：有参无反
{
    cout<<"this is test2,and ";
    cout<<"a="<<a<<endl;
}

int test3()//类型三：无参有反
{
    cout<<"this is test3"<<endl;
    return 1000;
}

int test4(int a)//类型四：有参有返
{
    cout<<"this is test4,and ";
    cout<<"a="<<a<<endl;
    a=a+1;
    return a;
}

int main()//四种调用形式
{
    int a=1;int b=0;;
    test1();

    test2(a);

    b=test3();
    cout<<"b="<<b<<endl;

    b=test4(a);
    cout<<"b="<<b<<endl;
}

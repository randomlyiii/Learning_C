#include <iostream>
using namespace std;

int max(int a,int b);//声明

//  a>b?a:b  是一个值，？前面为判断语句，如果其为真，输出“：”前面的值；否则输出后面的值

int main()
{
    int a,b;
    cin>>a>>b;
    int t=max(a,b);
    cout<<"t="<<t<<endl;
}
int max(int a,int b)//定义
{
    return a>b?a:b;
}
//如果函数在int main后面，可以利用声明“告诉”编译器函数存在（如果函数定义在int main前面，则不用声明
//声明类似于直接打名称，但是要有分号;,如下
//int max(int a,int b);

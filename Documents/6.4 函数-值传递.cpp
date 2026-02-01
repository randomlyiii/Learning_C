#include<iostream>
using namespace std;
//如果不需要返回值，可以用void
void swap(int num1,int num2)
{
    cout<<"交换前"<<endl;
    cout<<"num1="<<num1<<endl;
    cout<<"num2="<<num2<<endl;
    int temp=0;temp=num1;
    num1=num2;
    num2=temp;
    cout<<"交换后"<<endl;
    cout<<"num1="<<num1<<endl;
    cout<<"num2="<<num2<<endl;
    //不需要return可以不打
}
int main()
{
    int a=1,b=2;
    cout<<"a="<<a<<endl;
    cout<<"b="<<b<<endl;
    swap(a,b);//调用函数,a的值传递给num1，b的传递给num2；传递前后，ab作为实参值不变，只是形参有了新数值；
    cout<<"a="<<a<<endl;
    cout<<"b="<<b<<endl;
    return 0;
}

#include<iostream>
#include<iomanip>
using namespace std;  //这里是相当于利用除法的原理，并不是编程序直接计算。
int main()    //原理：数学除法，除不尽的往后补0，这里直接乘10，由于每位除不尽的数都相当于余数，所以直接打印
{
    int a=0,b=0,n=0,c=0;
    cin>>a>>b>>n;
    if(a/b>0)  //先显示整数部分
    {
        cout<<a/b<<'.';
    }
    if(a/b==0)
    {
        cout<<"0"<<'.';

    }
    do      //这里利用除法原理打印小数点后面的数字，这些数字相当于没有小数点的时候的余数
    {
        a=a%b*10;
        cout<<a/b;
        c++;
    }while(c<n);

//这里是打印了一串数字，并不是一个数，也是题目需要解决的问题
}

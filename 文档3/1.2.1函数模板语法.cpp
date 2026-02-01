#include<iostream>
using namespace std;
template<typename T>//声明一个模板，T是一个通用类型
void mySwap(T &a,T &b)
{
    T temp=a;a=b;b=temp;
}
int main()
{
    int a=10,b=20;
    //显示指定类型
    mySwap<int>(a,b);
    cout<<a<<" "<<b;
}


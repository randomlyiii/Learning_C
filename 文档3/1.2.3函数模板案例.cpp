#include<iostream>
#include<string>
using namespace std;
template<typename T>
void mySwap(T a[],int len)
{
    for(int i=0;i<len-1;i++)
    {
        for(int j=0;j<len-1-i;j++)
        {
            if(a[j]>a[j+1])
            {
                T temp=a[j];a[j]=a[j+1];a[j+1]=temp;
            }
        }
    }
}

void test01()
{
    int a[10];
    for(int i=0;i<10;i++){a[i]=10-i;}
    cout<<"转换前：";
    for(int i=0;i<10;i++)
    {
        cout<<a[i]<<" ";
    }cout<<endl;
    mySwap<int>(a,10);
    cout<<"转换后：";
    for(int i=0;i<10;i++)
    {
        cout<<a[i]<<" ";
    }cout<<endl;
}
void test02()
{
    char a[10];
    for(int i=0;i<10;i++){a[i]='z'-i;}
    cout<<"转换前：";
    for(int i=0;i<10;i++)
    {
        cout<<a[i]<<" ";
    }cout<<endl;
    mySwap<char>(a,10);
    cout<<"转换后：";
    for(int i=0;i<10;i++)
    {
        cout<<a[i]<<" ";
    }cout<<endl;
}
int main()
{
    test01();
    test02();
}

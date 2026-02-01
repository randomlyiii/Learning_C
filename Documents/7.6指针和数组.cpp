#include<iostream>
using namespace std;

int main()
{
    int arr[]={1,2,3,4,5,6,7,8,9,10};
    int *p=arr;

    cout<<"第一个元素是"<<arr[0]<<endl;
    cout<<"指针访问的第一个元素是"<<*p<<endl;

    p++;
    cout<<"指针访问的第二个元素是"<<*p<<endl;

    p--;

    //利用指针打印数组arr
    for(int i=0;i<10;i++)
    {
        cout<<i+1<<" ="<<*p<<endl;
        p++;
    }

    int (*u)[3];//行指针，指向一个具有3列二维数组的一行
    int b[10][3];u=b;

    int *s[10];//指针数组，每个元素都是指针变量
}

#include <iostream>
#include <algorithm>
using namespace std;
int main()
{

    int a,b,c,d;
    cin>>a>>b>>c>>d;
    int arr[4];
    arr[0]=a;
    arr[1]=b;
    arr[2]=c;
    arr[3]=d;
    int b1,c1;
    int a1=max(a,max(b,max(c,d)));
    int d1=min(a,min(b,min(c,d)));
    for(int i=0;i<4;++i)    //这两个for 用于找到除最大值和最小值之外的一个数或者两个数，并赋值与b1和c1
    {
        if(arr[i]>d1 && arr[i]<a1)
        {
            b1=arr[i];
        }
        else
        {
            continue;
        }
    }
    for(int i=0;i<4;++i)
    {
        if(arr[i]>d1 && arr[i]<a1)
        {
            c1=arr[i];
        }
        else
        {
            continue;
        }
    }

    if(b1 == a || b1 == b || b1 == c || b1 == d)  //如果条件不成立，四个数字相同，上述b1,c1,无赋值
    {
        if(b1==c1)   //此时找到一个数，则利用这个数和if语句按照大小重新定义b1,c1(利用字符值等于最后所赋的值的特性）
        {
            for(int i=0;i<4;++i)
            {
            if(arr[i]>d1 && arr[i]<a1 && arr[i]>c1)
            {
                b1=arr[i];
            }
            }
            for(int i=0;i<4;++i)
            {
            if(arr[i]>d1 && arr[i]<a1 && arr[i]<b1)
            {
                c1=arr[i];
            }
            }
        }
        else  //此时找到两个数，但不知道有没有按照大小排序，需要重新定义b1,c1
        {
            for(int i=0;i<4;++i)
            {
            if(arr[i]>d1 && arr[i]<a1 && arr[i]>c1)
            {
                b1=arr[i];
            }
            }
            for(int i=0;i<4;++i)
            {
            if(arr[i]>d1 && arr[i]<a1 && arr[i]<b1)
            {
            c1=arr[i];
            }
            }
        }
        cout<<a1<<" "<<b1<<" "<<c1<<" "<<d1;
    }
    else
    {
        cout<<a<<" "<<b<<" "<<c<<" "<<d;
    }
}

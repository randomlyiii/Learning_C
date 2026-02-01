#include <iostream>
using namespace std;
int main()
{
    int x1,x2,x3,x4;
    cin>>x1>>x2>>x3>>x4;
    int arr[4]; arr[1]=x1;arr[2]=x2;arr[3]=x3;arr[4]=x4;
    for(int i=1;i<=3;i++)   //外部循环：第一次循环，目的是为了把最大的数调到最后；第二次是调第二大数字的位置...最多循环（数字个数 - 1）次
    {
        for(int j=1;j<=4-i;j++)  //内部循环，最多调（数字个数 - 1）次，因为第（数字个数）次，最后一个数字与不存在的数比较，会错误；//由于每多一次外部循环，右边多一个数调整完毕，故内部循环每次循环次数减少
        {
            if(arr[j]>=arr[j+1])  //相邻两个数字如果顺序不对，该if语句将会进行调整
            {
                int t = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = t;
            }
        }
    }
    int a,b,c,d;
    a=arr[1];b=arr[2];c=arr[3];d=arr[4];
    cout<<a<<" "<<b<<" "<<c<<" "<<d;
}

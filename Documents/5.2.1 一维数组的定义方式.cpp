#include <iostream>
using namespace std;

int main()
{
    int arr[5];
    arr[0]=1;
    arr[1]=2;
    arr[2]=3;
    arr[3]=4;
    arr[4]=5;
    for (int i1 = 0; i1 <= 4; i1++)
    {
        cout<<arr[i1]<<endl;
    }

    int arr2[]={10,20,30,40,50};
    for (int i2 = 0; i2 < 5; i2++)   //数组arr[] 里面，数组里面第一个值默认中括号里面为0 为：arr[0]=...
    {
        cout<<arr2[i2]<<endl;
    }

    int arr3[5]={90,80,70,60,50};
    for (int i3 = 0; i3 < 5; i3++)
    {
        cout<<arr3[i3]<<endl;
    }

    return 0;
}

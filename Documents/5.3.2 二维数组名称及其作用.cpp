#include <iostream>
using namespace std;
int main()
{
    long int arr[2][3]=
    {
        {1,2,3},
        {4,5,6}
    };
    cout<<"二维数组占用内存空间为："<<sizeof(arr)<<endl;
    cout<<"二维数组第一行占用空间为："<<sizeof(arr[0])<<endl;  //第一行默认为“0”
    cout<<"二维数组第一个元素占用空间为："<<sizeof(arr[0][0])<<endl;

    cout<<"二维数组行数为："<<sizeof(arr)/sizeof(arr[0])<<endl;
    cout<<"二维数组列数为："<<sizeof(arr[0])/sizeof(arr[0][0])<<endl;

    cout<<"二维数组首地址为："<<(long long)arr<<endl;
    cout<<"二维数组第一行首地址为："<<(long long)arr[0]<<endl;
    cout<<"二维数组第二行首地址为："<<(long long)arr[1]<<endl;

    cout<<"二维数组第一个元素首地址为："<<(long long)&arr[0][0]<<endl;
    cout<<"二维数组第二个元素首地址为："<<(long long)&arr[0][1]<<endl;

    cout<<"二维数组元素个数为："<<sizeof(arr)/sizeof(arr[0][0])<<endl;
}

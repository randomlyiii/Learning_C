#include <iostream>
using namespace std;
int main()
{
    int arr[2][3];
    arr[0][0]=1;arr[0][1]=2;arr[0][2]=3;arr[1][0]=4;arr[1][1]=5;arr[1][2]=6;   //命名方式1
    cout<<arr[0][0]<<endl;cout<<arr[0][1]<<endl;cout<<arr[0][2]<<endl;cout<<arr[1][0]<<endl;cout<<arr[1][1]<<endl;cout<<arr[1][2]<<endl;
    for(int i=0;i<=1;++i)  //循环打印
    {
        for(int j=0;j<=2;++j)
        {
            cout<<arr[i][j];
        }
    }  cout<<endl;


    int arr2[2][3]=  //命名方式2
    {
        {11,12,13},
        {14,15,16}
    };
    for(int i=0;i<=1;++i)  //循环打印
    {
        for(int j=0;j<=2;++j)
        {
            cout<<arr2[i][j]<<" ";
        }
    }  cout<<endl;

    int arr3[2][3]={21,22,23,24,25,26};  //命名方式3
    for(int i=0;i<=1;++i)  //循环打印
    {
        for(int j=0;j<=2;++j)
        {
            cout<<arr3[i][j]<<" ";
        }
    }  cout<<endl;

    int arr4[][3]{31,32,33,34,35,36};//命名方式4
    for(int i=0;i<=1;++i)  //循环打印
    {
        for(int j=0;j<=2;++j)
        {
            cout<<arr4[i][j]<<" ";
        }
    }  cout<<endl;
}

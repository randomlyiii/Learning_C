#include<iostream>
using namespace std;

void bubbleSort(int *arr,int len)//int *arr 可以写成 int arr[],因为在函数中，数组会被改成指针
{
    for(int i=0;i<len-1;i++)
    {
        for(int j=0;j<len-1-i;j++)
        {
            if(arr[j]>arr[j+1])
            {
                int t=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=t;
            }
        }
    }
}

int main()
{
    int arr[10]={5,6,8,4,2,3,10,5,50,1};
    cout<<arr<<endl;
    bubbleSort(arr,10);
    for(int i=0;i<10;i++)
    {
        cout<<arr[i]<<" ";
    }
}

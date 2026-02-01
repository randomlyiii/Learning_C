#include<iostream>

using namespace std;

int main()
{
    int n;cin>>n;int sum=0;
    if(n==1){sum=1;}
    else if(n==2){sum=2;}
    else if(n==3){sum=4;}
    if(n>=4)
    {
        int arr[n];arr[0]=1;arr[1]=2;arr[2]=4;
        for(int i=3;i<n;i++)
        {
            arr[i]=arr[i-1]+arr[i-2]+arr[i-3];
        }
        sum=arr[n-1];
    }
    cout<<sum;
}

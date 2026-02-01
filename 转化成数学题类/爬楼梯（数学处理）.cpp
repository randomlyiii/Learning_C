#include<iostream>
using namespace std;

int main()
{
    long long n;cin>>n;
    long long sum=0;
    if(n==1){sum=1;}//直接数学处理，第n次次数等于第n-1次+第n-2次；
    else if(n==2){sum=2;}
    else
    {
        long long arr[n];
        arr[0]=1;arr[1]=2;
        for(long long i=2;i<=n;i++)
        {
            arr[i]=arr[i-1]+arr[i-2];
        }
        sum=arr[n-1];
    }
    cout<<sum;
}

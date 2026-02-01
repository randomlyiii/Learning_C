#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int sum=0;int arr[n];
    for(int i=0;i<n;i++)
    {
        sum=sum+5;
        int a=0;cin>>a;
        arr[i]=a;
        if(i == 0)
        {
            sum=sum+6*a;
        }
        else if(arr[i]>=arr[i-1])
        {
            sum=sum+6*(arr[i]-arr[i-1]);
        }
        else if(arr[i]<arr[i-1])
        {
            sum=sum+4*(arr[i-1]-arr[i]);
        }
    }
    cout<<sum;
}

#include<iostream>
using namespace std;
int main()
{
    long long x,m;
    cin>>x>>m;
    long long maxNum=0;
    maxNum=2*m-1;
    int sum=0;
    if(x<0)
    {
        x=-x;
    }
    while(1)
    {
        if(x<maxNum)
        {
            maxNum=maxNum-2;
        }
        else if(x==maxNum)
        {
            sum=sum+1;
            break;
        }
        else
        {
            x=x-maxNum;
            sum=sum+1;
        }
    }
    cout<<sum;
}

#include<iostream>
using namespace std;
int main()
{
    int n;cin>>n;  //总共天数
    int sum=0;  //累计金币
    int t=0; //累计天数
    for(int i=1;i<=n;++i)
    {
        t=t+i;
        if(t>n)
        {
            t=t-i;
            sum=sum+(n-t)*i;
            break;
        }
        else if(t<n)
        {
            sum=sum+i*i;
        }
        else if(t==n)
        {
            sum=sum+i*i;
            break;
        }
    }
    cout<<sum;
}

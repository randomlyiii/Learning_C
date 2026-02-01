#include<iostream>
using namespace std;

int main()
{
    int n;cin>>n;int ar[n];for(int p=0;p<n;p++){cin>>ar[p];}

    for(int i=0;i<n-1;i++)
    {
        if(ar[i]==ar[i+1]&&ar[i]==30){cout<<"No";return 0;}
        if(i==n-3)
        {
            if(ar[i]==ar[i+1]&&ar[i]==31)
            {
                if(ar[i+2]==30||ar[i+2]==28||ar[i+2]==29){break;}
                else{cout<<"No";return 0;}
            }
        }
        if(ar[i]==28||ar[i]==29)
        {
            if(ar[i+1]!=31){cout<<"No";return 0;}
        }
        if(ar[i]==30)
        {
            if(ar[i+1]==28&&ar[i+1]==29){cout<<"No";return 0;}
        }
        if(i<=n-12)
        {
            if(ar[i]==28){if(ar[i+12]==28){cout<<"No";return 0;}}
            else if(ar[i]==29){if(ar[i+12]==29){cout<<"No";return 0;}}
        }
    }
    cout<<"Yes";
}

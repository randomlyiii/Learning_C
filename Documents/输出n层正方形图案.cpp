#include<iostream>
using namespace std;

int main()
{
    int n;cin>>n;int m;m=2*n-1;
    for(int i=1;i<=m;i++)
    {
        int maxnum=0;if(i<=n){maxnum=i;}else{maxnum=(m-i)+1;}
        if(maxnum<10)
        for(int k=1;k<=m;k++)
        {
            if(k<=n)
            {
                if(k>=maxnum){cout<<maxnum<<" ";}
                else{cout<<k<<" ";}
            }
            else if(k<=m-1)
            {
                int f=0;f=2*n-k;
                if(f>=maxnum){cout<<maxnum<<" ";}
                else{cout<<f<<" ";}
            }
            else
            {
                cout<<1<<endl;
            }
        }
    }
}

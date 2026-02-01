#include<iostream>
using namespace std;

int main()
{
    int n;cin>>n;int stair[n];int num=1;int jg[n];for(int p=0;p<n;p++){jg[p]=0;}
    int bol=0;
    for(int i=0;i<n;i++)
    {
        int a=0;cin>>a;
        stair[i]=a;
        if(i!=0&&a==1)
        {
            num+=1;
            if(i!=n-1)
            {
                jg[bol]=stair[i-1];
                bol+=1;
            }
            else if(i==n-1)
            {
                jg[bol]=stair[i-1];
                jg[bol+1]=stair[i];
            }
        }
        else if(i==n-1)
        {
            jg[bol]=a;
        }
    }
    cout<<num<<endl;
    for(int i=0;i<n;i++)
    {
        if(jg[i]!=0)
        {
            cout<<jg[i]<<" ";
        }
    }
}

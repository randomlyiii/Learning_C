#include<iostream>
using namespace std;

int main()
{
    long long T;cin>>T;long long jg[T];
    for(long long i=0;i<T;i++)
    {
        long long L,v,l,r;cin>>L>>v>>l>>r;
        if(l==1&&r==L){jg[i]=0;continue;}
        long long way[L],gs;for(long long j=0;j<L;j++){way[j]=0;}
        gs=L/v;
        for(long long j=0;j<L;j++)
        {
            long long a=0;a=j*v;if(j>gs){break;}
            way[a-1]=1;
            if(a>=l&&a<=r)
            {
                way[a-1]=0;
            }
        }
        long long sum=0;
        for(long long j=0;j<L;j++)
        {
            if(way[j]==1){sum++;}
        }
        jg[i]=sum;
    }
    for(long long i=0;i<T;i++)
    {
        cout<<jg[i]<<endl;
    }
}

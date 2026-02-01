#include<iostream>
using namespace std;

int main()
{
    long long T;cin>>T;long long jg[T];
    for(long long i=0;i<T;i++)
    {
        long long L,v,l,r;cin>>L>>v>>l>>r;
        if(l==1&&r==L){jg[i]=0;continue;}
        long long sum=0;
        for(long long j=1;j<=L;j++)
        {
            long long a=0;a=j%v;
            if(a==0)
            {
                if(j<l||j>r)
                {
                    sum++;
                }
            }
        }
        jg[i]=sum;
    }
    for(long long i=0;i<T;i++)
    {
        cout<<jg[i]<<endl;
    }
}

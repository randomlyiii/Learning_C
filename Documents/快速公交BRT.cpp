#include<iostream>
using namespace std;

int main()
{
    int n,g,r;cin>>n>>g>>r;int time[n+1],q;//g是绿灯时间，r是红灯;time 路口时间
    for(int i1=0;i1<n+1;i1++){cin>>time[i1];}
    cin>>q;
    int start[q],jg[q];
    for(int i2=0;i2<q;i2++){cin>>start[i2];}

    for(int i=0;i<q;i++)
    {
        int now=0;now=start[i]+time[0];
        for(int j=1;j<=n;j++)
        {
            int t=0;t=now%(g+r);
            if(t<=g-1)
            {
                now+=time[j];
            }
            else if(t==g)
            {
                now+=r+time[j];
            }
            else if(t>g)
            {
                now+=(r+g)-t+time[j];
            }
        }
        jg[i]=now;
    }

    for(int i3=0;i3<q;i3++)//结果打印
    {
        cout<<jg[i3]<<" ";
    }
}

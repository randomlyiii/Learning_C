#include<iostream>
using namespace std;

int main()
{
    int T;cin>>T;int jg[T];
    for(int i=0;i<T;i++)
    {
        int n,k;cin>>n>>k;int flower[n];for(int j0=0;j0<n;j0++){flower[j0]=0;}//模型
        int tap[k];for(int j=0;j<k;j++){cin>>tap[j];}//水龙头
        int time=1;int a=0;int bol=0;
        while(1)
        {
            a=time-1;
            for(int p=0;p<k;p++)//浇花
            {
                int x=0,y=0;
                x=tap[p]-a-1;y=tap[p]+a-1;
                if(x<0){x=0;}else if(x>n-1){x=n-1;}//防止越数组界
                if(y<0){y=0;}else if(y>n-1){y=n-1;}
                flower[x]++;flower[y]++;
            }
            bol=0;
            for(int p0=0;p0<n;p0++)//判断
            {
                if(flower[p0]!=0){bol++;}
            }
            if(bol==n){break;}
            time+=1;
        }
        jg[i]=time;
    }
    for(int i=0;i<T;i++)
    {
        cout<<jg[i]<<endl;
    }
}

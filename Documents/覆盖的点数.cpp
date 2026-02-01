#include<iostream>
#include<algorithm>
using namespace std;

int main()
{
    int n;cin>>n;int jg[n];
    for(int u=0;u<n;u++){jg[u]=0;}//重置数组

    int ar[n][2];
    for(int p1=0;p1<n;p1++){cin>>ar[p1][0]>>ar[p1][1];}

    int a=ar[0][0],b=ar[0][0];
    for(int p1=0;p1<n;p1++)
    {
        int minnum=min(ar[p1][0],ar[p1][1]);int maxnum=max(ar[p1][0],ar[p1][1]);
        if(a>minnum){a=minnum;}if(b<maxnum){b=maxnum;}
    }//找最大区间段
    //
    if(a==b&&n!=0){cout<<1;return 0;}//特殊情况

    for(int d=a;d<=b;d++)
    {
        int bol=0;int f;f=d-a;int sum=0;
        while(1)
        {
            if(d>=ar[bol][0]&&d<=ar[bol][1]){sum++;}
            if(bol==n-1){break;}bol++;
        }
        if(sum!=0){jg[sum-1]++;}
    }//统计区间内的点各自被多少个区间覆盖

    for(int q=0;q<n;q++)
    {
        cout<<jg[q]<<" ";
    }
}

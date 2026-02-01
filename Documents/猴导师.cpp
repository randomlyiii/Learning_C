#include<iostream>
using namespace std;

int main()
{
    int n,k;cin>>n>>k;
    int jg[n];for(int i9=0;i9<n;i9++){jg[i9]=0;}//重置结果数组
    int houzi[n];for(int i=0;i<n;i++){cin>>houzi[i];}//

    for(int i=0;i<k;i++)//冲突且满足教师情况的，先在结果数组-1，方便后面计算结果
    {
        int a=0,b=0;cin>>a>>b;
        if(houzi[a-1]>houzi[b-1]){jg[a-1]=jg[a-1]-1;}
        else if(houzi[a-1]<houzi[b-1]){jg[b-1]=jg[b-1]-1;}
    }
    for(int d=0;d<n;d++)
    {
        for(int e=0;e<n;e++)
        {
            if(houzi[d]>houzi[e]){jg[d]=jg[d]+1;}
        }
    }

    for(int g=0;g<n;g++)
    {
       cout<<jg[g]<<" ";
    }
}

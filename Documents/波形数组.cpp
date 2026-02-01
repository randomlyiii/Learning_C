#include<iostream>
using namespace std;

int main()
{
    int T;cin>>T;int jg[T];//统计结果
    for(int d=0;d<T;d++)
    {
        int n=0;cin>>n;
        int arr[n]; for(int k=0;k<n;k++){cin>>arr[k];}

        if(arr[0]==arr[1]){jg[d]=0;continue;}//特殊情况
        if(n==2){jg[d]=1;continue;}

        int bol=0;//统计方向，初始方向为0（从小到大）
        if(arr[0]>arr[1]){bol=1;}

        for(int i=1;i<n;i++)
        {
            if(i==n-1){jg[d]=1;break;}
            if(arr[i]==arr[i+1]){jg[d]=0;break;}

            if(bol==0&&arr[i]>arr[i+1]){bol=1;continue;}
            else if(bol==1&&arr[i]<arr[i+1]){bol=0;continue;}

            if(bol==0&&arr[i]<arr[i+1]){jg[d]=0;break;}
            else if(bol==1&&arr[i]>arr[i+1]){jg[d]=0;break;}
        }
    }
    for(int r=0;r<T;r++)
    {
        if(jg[r]==0){cout<<"No"<<endl;}
        else{cout<<"Yes"<<endl;}
    }
}

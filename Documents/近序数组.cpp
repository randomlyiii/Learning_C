#include<iostream>
#include<string>
using namespace std;

int main()
{
    int n;cin>>n;int ar[n];for(int p=0;p<n;p++){cin>>ar[p];}

    int sum=0;//统计左边部分数组数字个数

    int bol=0;//标识方向
    for(int k=0;k<n;k++)
    {
    if(ar[k]<ar[k+1]){bol=0;break;}else if(ar[k]>ar[k+1]){bol=1;break;}//标识初始方向
    }

    if(ar[0]==ar[1]){sum=1;}else{
    for(int k0=0;k0<n;k0++){
    if(ar[k0]==ar[k0+1]){break;}
    if(bol==0&&ar[k0]<ar[k0+1]){sum++;}else if(bol==1&&ar[k0]>ar[k0+1]){sum++;}
    if(bol==1&&ar[k0]<ar[k0+1]){sum++;break;}else if(bol==0&&ar[k0]>ar[k0+1]){sum++;break;}
    }}

    int t=n-sum;int ar2[t];
    for(int d=0;d<t;d++){ar2[d]=ar[sum+d];}
    for(int k=0;k<n;k++){
    if(ar2[k]<ar2[k+1]){bol=0;break;}else if(ar2[k]>ar2[k+1]){bol=1;break;}//标识数组2初始方向
    }

    for(int i=0;i<t;i++){
        if(i==t-1){cout<<"Yes";break;}
        if(bol==0&&ar2[i]>ar2[i+1]){cout<<"No";break;}
        else if(bol==1&&ar2[i]<ar2[i+1]){cout<<"No";break;}
    }
}

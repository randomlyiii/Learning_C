#include<iostream>
using namespace std;

int main()
{
    int n,k,M,D;cin>>n>>k>>M>>D;
    int ar[M];
    int t=0;t=M;//每次分的糖
    int num=0;
    for(int i=0;i<M;i++)
    {
        int s=0;s=n%t;//多余的糖
        int sy=n-s;//剩余可分
        int cs=0;
        int h=0;h=sy%(k*t);
        if(h!=0){cs=(sy-h)/(k*t)+1;}
        else{cs=sy/(k*t);}
        t--;
        if(cs>D){ar[i]=0;continue;}
        ar[i]=cs*(t+1);
        if(ar[i]>num){num=ar[i];}
    }
    cout<<num;
}

#include<iostream>
using namespace std;
int main()
{
    int n;cin>>n;

    if(n==2){cout<<-1<<endl;}
    if(n==1){cout<<1<<endl;return 0;}//简化特殊情况

    int arrn[n];
    for(int i1=0;i1<n;i1++)//求小于n的素数及其本身，计入数组
    {
        if(i1==0){arrn[i1]=1;}
        else if(i1==1){arrn[i1]=2;}
        else if(i1==n-1){arrn[i1]=n;}
        else
        {
            for(int i2=2;i2<=i1+1;i2++)
            {
                if(i2==1){continue;}
                int d=0;d=(i1+1)%i2;
                if(d==0&&i2!=i1+1){arrn[i1]=1;break;}
                if(i2==i1+1){arrn[i1]=i2;}
            }
        }
        if(arrn[i1]!=1)           //把非n的约数变为1
        {
            int p=0;p=n%arrn[i1];
            if(p!=0){arrn[i1]=1;}
        }
    }
    int bol=0;//用于统计用于乘的素数个数，其必是n的约数
    int sum=1;
    int d=0;//做标记,用于判断情况
    for(int k=0;k<n;k++)
    {
        sum=sum*arrn[k];
        if(arrn[k]!=1){bol++;}
        if(sum==n&&k!=n-1){break;}
        if(sum!=n&&k==n-1){d=1;}
        if(sum==n&&k==n-1){d=2;}
    }
    if(d==1)
    {
        cout<<"0";
        return 0;
    }
    else if(d==2)
    {
        cout<<"-1";
        return 0;
    }
    int s=0;s=bol%2;
    if(s==0)
    {
        cout<<"1";
    }
    else if(s==1)
    {
        cout<<"-1";
    }
}

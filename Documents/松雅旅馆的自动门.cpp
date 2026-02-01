#include<iostream>
using namespace std;

int main()
{
    int n,m,a,d;cin>>n>>m>>a>>d;
    int later=0;
    int customer[m];
    for(int i=0;i<m;i++){cin>>customer[i];if(customer[i]>later){later=customer[i];}}
    for(int i=0;i<m-1;i++)
    {
        for(int j=0;j<m-1-i;j++)
        {
            if(customer[j]>customer[j+1])
            {
                int temp=customer[j];
                customer[j]=customer[j+1];
                customer[j+1]=temp;
            }
        }
    }

    if(a*n>later){later=a*n;}
    //cout<<later<<endl;//
    int time[later];for(int i=0;i<later;i++){time[i]=0;}
    int bol=1;
    for(int i=0;i<later;i++)
    {
        if(i+1==a*bol&&bol-1<n){time[i]=1;bol+=1;}
        if(i<m)
        {
            int b=0;b=customer[i]-1;
            time[b]=1;
        }
        //cout<<i+1<<" "<<time[i]<<" "<<endl;//
    }
    int flag1=0;
    int flag2=0;
    int sum=0;
    for(int i=0;i<later;i++)
    {
        if(flag1==0&&time[i]==1){sum++;flag2=i+d;flag1=1;}
        else if(flag1==1&&i==flag2)
        {
            flag1=0;
        }
    }
    cout<<sum;
}

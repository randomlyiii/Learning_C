#include<iostream>
using namespace std;

bool prime(int a)
{
    int t=2;
    while(1)
    {
        if(a==1){break;}
        int p=a%t;
        if(p==0){break;}
        t+=1;
    }

    if(t==a){return true;}
    else if(a==1){return false;}
    else{return false;}
}

bool plalindrome(int a)
{
    if(a<10){return true;}
    else if(a==10){return false;}

    int ws=0,d=0;int temp=a;
    while(1)
    {
        a=a/10;ws++;
        if(a<1){break;}
    }
    a=temp;d=ws/2;
    int w[ws];for(int i0=0;i0<ws;i0++){w[i0]=a%10;a=a/10;}
    int u=1;
    for(int i=0;i<d;i++)
    {
        int p=ws-1-i;
        if(w[i]!=w[p]){u=0;break;}
    }
    if(u==1){return true;}
    else if(u==0){return false;}
}

int main()
{
    int sum1=0,sum2=0;
    int a;
    while(cin>>a)// ‰»Î”√ ctrl+Z ÷’÷π
    {
        if(prime(a)){sum1++;}
        if(plalindrome(a)){sum2++;}
    }
    cout<<sum1<<" "<<sum2;
}


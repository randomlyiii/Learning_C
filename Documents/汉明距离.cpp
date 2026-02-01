#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
    long long x,y;cin>>x>>y;
    int k1,k2;k1=x;k2=y;

    int wsx=0,wsy=0;int a,b;a=1;b=1;
    while(1){int d1=0;d1=k1/a;if(d1<1){break;}if(d1==1){k1=k1-a;}a=a*2;wsx++;}
    while(1){int d2=0;d2=k2/b;if(d2<1){break;}if(d2==1){k2=k2-b;}b=b*2;wsy++;}   //求xy二进制位数

    int bol=0;bol=max(wsx,wsy);//判断最多不同的个数
    int arrx[bol];int arry[bol];

    //对二进制，位数不同时进行重置,位数少的补0；
    if(wsx>wsy)
    {
        for(int k=wsy;k<=wsx;k++)
        {
            arry[k]=0;
        }
    }
    else if(wsx<wsy)
    {
        for(int k=wsx;k<=wsy;k++)
        {
            arrx[k]=0;
        }
    }

    int a1=2;
    for(int i1=0;i1<wsx;i1++)
    {
        int d3=0;d3=(x-(x/a1)*a1)/(a1/2);
        arrx[i1]=d3;if(d3==1){x=x-a1/2;}
        a1=a1*2;
    }

    int b1=2;                //求二进制
    for(int i2=0;i2<wsy;i2++)
    {
        int d4=0;d4=(y-(y/b1)*b1)/(b1/2);
        arry[i2]=d4;if(d4==1){y=y-b1/2;}
        b1=b1*2;
    }

    int sum=0;
    for(int t=0;t<bol;t++)
    {
        if(arrx[t] != arry[t])
        {
            sum++;
        }
    }

    cout<<sum;
}

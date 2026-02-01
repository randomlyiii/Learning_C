#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    long double x;cin>>x;
    long long bol=1;//统计第几项
    long double sum=0;//计数，求和，麦克劳林公式右边
    if(x>0)
    { while(1)
    {if(x<2*3.1415926535){break;}  //降低计算难度
     x=x-2*3.1415926535;} }
    else if(x<0)
    { while(1)
    {if(x>-(2*3.1415926535)){break;}  //降低计算难度
     x=x+2*3.1415926535;} }

    long double k1=1;
    long long t=1;
    while(1)
    {
        if(bol==1){k1=x;}else{for(int i1=bol+1;i1<=bol+2;i1++){k1=k1*x;}}
        long double k2=1;
        for(int i2=1;i2<=bol;i2++){k2=k2*i2;}
        sum=sum+t*(k1/k2);
        t=-t;
        bol=bol+2;
        long double c=0;c=k1/k2;if(c<0){c=-c;}
        if(c<0.00000000000005)
        {break;}
    }
    cout<<fixed<<setprecision(13)<<sum<<endl;
}

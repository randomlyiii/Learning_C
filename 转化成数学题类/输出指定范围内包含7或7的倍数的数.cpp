#include<iostream>
#include<string>
#include<iomanip>
using namespace std;

int main()
{
    int t;cin>>t;
    int a=7;
    while(a<=t)
    {
        if(a%7==0){cout<<a<<endl;}
        else
        {
            if(a>=17){
            double temp=a;int ws=0;int t=1;
            int temp2=a;
            while(temp/t>1)
            {
                ws++;t*=10;
            }
            for(int i=0;i<ws;i++)
            {
                if(t>=10){
                int f=(temp2%t)/(t/10);
                if(f==7){cout<<a<<endl;break;}
                else{t/=10;}
                }
            }
            }
        }
        a++;
    }
}


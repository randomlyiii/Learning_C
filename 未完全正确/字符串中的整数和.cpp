#include<iostream>
using namespace std;

bool panduan(char a)
{
    if(a=='0'||a=='1'||a=='2'||a=='3'||a=='4'||a=='5'||a=='6'||a=='7'||a=='8'||a=='9')
    {
        return true;
    }
    else{return false;}
}
//a1sadf2sadfasd3slkdfj145
int main()
{
    char s[100];s[100]='\0';
    cin.getline(s,100);
    long long sum=0;
    for(int i=0;i<100;i++)
    {
        if(s[i]=='\0'){break;}
        long long d=0;
        if(panduan(s[i]))
        {
            if(panduan(s[i+1]))
            {
                long long t=1;
                for(int j=i;j<100;j++)
                {
                    if(panduan(s[j+1])){t*=10;}
                    else{break;}
                }
                d=s[i]-48;
                d=d*t;
                sum+=d;
            }
            else{
                d=s[i]-48;
                sum+=d;
            }
        }
    }
    cout<<sum;
}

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


int main()
{
    char s[10001];s[10000]='\0';int sz[10000];for(int i=0;i<10000;i++){sz[i]=-1;}
    cin.getline(s,10000);int f=0;
    for(int i=0;i<10000;i++)
    {
        if(panduan(s[i]))
        {
            int d=0;d=s[i]-48;
            sz[f]=d;f++;
        }
        if(s[i]=='\0'){break;}
    }
    int ws=0;
    for(int i=0;i<10000;i++)
    {
        if(sz[i]!=-1)
        {
            ws++;
        }
        else{break;}
    }
    long long sum=0;int t=1;
    for(int i=ws-1;i>=0;i--)
    {
        sum+=sz[i]*t;
        t*=10;
    }
    long long jg=sum/9527;
    cout<<jg;
}

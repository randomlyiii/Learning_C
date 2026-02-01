#include<iostream>
#include<string.h>
#include<algorithm>
using namespace std;

int yushu(int a,int b,int p)
{
    if(b==1)
    {
        return a%p;
    }
    else
    {
        return (a*yushu(a,b-1,p))%p;
    }
}

int main()
{
    int a,b,p;cin>>a>>b>>p;
    long long jg=yushu(a,b,p);

    cout<<jg;
}

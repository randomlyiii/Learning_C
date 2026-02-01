#include<iostream>
#include<string.h>
#include<algorithm>
using namespace std;

int tudi(int a,int b,int c)
{
    int minnum=min(a,b);
    if(c==1){return tudi(a,b,minnum);}
    if(a%c==0&&b%c==0){return c;}
    else{return tudi(a,b,c-1);}
}

int main()
{
    long long a,b;cin>>a>>b;long long c=1;
    long long bianchang=tudi(a,b,c);
    cout<<a*b/(bianchang*bianchang)<<" "<<bianchang;

}

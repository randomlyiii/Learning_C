#include<iostream>
#include<string>
#include<string.h>
using namespace std;
void rollback(char *a,long long y)
{
    long long s=y%2;long long z=0;if(s==0){z=y/2;}else{z=(y+1)/2;}
    for(long long i=0,j=y-1;i<=z-1,j>=z;i++,j--)
    {
        char temp=a[i];a[i]=a[j];a[j]=temp;
        if(s!=0&&j==z){break;}
    }
}
int main()
{
    char d[1002];d[1001]='\0';cin.getline(d,1001);
    long long cd=strlen(d);
    long long same=2;
    while(same<=cd)
    {
        long long s=cd%same;
        if(s==0)
        {
            rollback(d,same);
        }
        same++;
    }
    for(long long i=0;i<cd;i++)
    {
        cout<<d[i];
    }
}

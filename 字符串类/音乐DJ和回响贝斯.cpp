#include<iostream>
#include<string>
#include<string.h>
using namespace std;
bool jianche(char *a,long long right,long long cd)
{
    if(right+2<=cd-1)
    {
        if(a[right]=='W'&&a[right+1]=='U'&&a[right+2]=='B'){return true;}
        else{return false;}
    }
    else{return false;}
}
int main()
{
    string s;getline(cin,s);long long cd=s.size();
    long long wzleft=0;
    for(long long i=0;s[i];i++)
    {
        if(i<wzleft){continue;}
        if(s[i]=='W')
        {
            if(jianche(&s[0],i,cd))
            {
                wzleft=i+3;
            }
            else{cout<<s[i];}
        }
        else{cout<<s[i];}
        if(!jianche(&s[0],i,cd))
        {
            if(jianche(&s[0],i+1,cd)){cout<<" ";}
        }
    }
}

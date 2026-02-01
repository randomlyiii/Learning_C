#include<iostream>
#include<string.h>
#include<algorithm>
using namespace std;

int han(int n)
{
    if(n==1)
    {
        return 1;
    }
    else
    {
        return (2*(han(n-1))+1);
    }
}

int main()
{
    int n;cin>>n;
    //char Start,To,Mid;cin>>Start>>To>>Mid;
    int step=han(n);
    cout<<step;
}

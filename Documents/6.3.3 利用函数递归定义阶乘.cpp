#include<iostream>
using namespace std;

int JC(int a)
{
    if(a==1){return a;}
    else
    {
        return a*JC(a-1);
    }
}

int main()
{
    int a;
    cin>>a;
    int jg=JC(a);
    cout<<jg;
}

#include<iostream>
using namespace std;
int main()
{
    int y,m;
    cin>>y>>m;
    if(m != 2)
    {
        bool a;
        a=(m==1 || m==3 || m==5 || m==7 || m==8 || m==10 || m==12);
        if(a==1)
        {
            cout<<"31";
        }
        else
        {
            cout<<"30";
        }
    }
    else
    {
        int c;
        c=y%4;
        if(c==0)
        {
            cout<<"29";
        }
        else
        {
            cout<<"28";
        }
    }
}

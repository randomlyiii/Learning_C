#include <iostream>
using namespace std;
int main()
{
    int m;
    cin>>m;
    int a,b,c;
    a = m%3;
    b = m%5;
    c = m%7;
    if(a==0&&b==0&&c==0)
    {
        cout<<"It's divisible by 3,5,7";
    }
    else if(a==0&&b==0)
    {
        cout<<"It's divisible by 3,5";
    }
    else if(c==0&&b==0)
    {
        cout<<"It's divisible by 5,7";
    }
    else if(a==0&&c==0)
    {
        cout<<"It's divisible by 3,7";
    }
    else if(a==0)
    {
        cout<<"It's divisible by 3";
    }
    else if(b==0)
    {
        cout<<"It's divisible by 5";
    }
    else if(c==0)
    {
        cout<<"It's divisible by 7";
    }
    else
    {
        cout<<"null";
    }
}

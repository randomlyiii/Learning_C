#include <iostream>
using namespace std;
int main()
{
    int height,s;
    cin>>height>>s;
    int num;
    num = height*s;
    float e=0;
    if(s<250)
    {
        e=1;
    }
    else if(s<500)
    {
        e=0.98;
    }
    else if(s<1000)
    {
        e=0.95;
    }
    else if(s<2000)
    {
        e=0.92;
    }
    else if(s<3000)
    {
        e=0.9;
    }
    else
    {
        e=0.85;
    }
    int expense;
    expense=num*e;
    cout<<expense;
}

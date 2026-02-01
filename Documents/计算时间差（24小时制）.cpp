#include <iostream>
#include <iomanip>
#include <stdio.h>
using namespace std;

int main()
{
    char ch;
    int a,b,c,d,e,f;
    int a1,b1,c1;

    cin>>a>>ch>>b>>ch>>c>>d>>ch>>e>>ch>>f;
    a1 = (a*3600)+(b*60)+c;
    b1 = (d*3600)+(e*60)+f;
    c1 = b1-a1;

    int a2,b2,c2;
    a2 = c1/3600;
    b2 = c1%3600/60;
    c2 = c1%3600%60;

    cout<<setfill('0')<<a2<<":"<<setw(2)<<b2<<":"<<setw(2)<<c2;

}
//11:20:15 11:25:21

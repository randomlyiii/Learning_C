#include <iostream>
using namespace std;
int main()
{
    int y1,m1,d1;
    cin>>y1>>m1>>d1;
    int y2,m2,d2;
    cin>>y2>>m2>>d2;
    int y3,m3,d3;
    cin>>y3>>m3>>d3;
    int a,b,c;
    a=y1*365+m1*30+d1;
    b=y2*365+m2*30+d2;
    c=y3*365+m3*30+d3;
    if(a>b)
    {
        if(a<c)
        {
            cout<<"BAC";
        }
        else
        {
            if(c>b)
            {
                cout<<"BCA";
            }
            else
            {
                cout<<"CBA";
            }
        }
    }
    else if(a<b)
    {
        if(b<c)
        {
            cout<<"ABC";
        }
        else
        {
            if(a>c)
            {
                cout<<"CAB";
            }
            else
            {
                cout<<"ACB  ";
            }
        }
    }
}

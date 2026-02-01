#include<iostream>
using namespace std;
int main()
{
    int x;cin>>x;
    int h,m;cin>>h>>m;
    int sum=0;
    while(1)
    {
        int h1=0,h2=0,m1=0,m2=0;h1=h/10;h2=h%10;m1=m/10;m2=m%10;
        if(h1==7||h2==7||m1==7||m2==7)
        {
            break;
        }
        if(m>=x)
        {
            m=m-x;
        }
        else
        {
            if(h>=1)
            {
                h=h-1;m=60-(x-m);
            }
            else
            {
                h=23;m=60-(x-m);
            }
        }
        sum++;
    }
    cout<<sum;
}

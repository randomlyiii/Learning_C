#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int y1,y2,y3;
    char j1,j2,j3;
    int m1,m2,m3;
    cin>>y1>>j1>>m1;
    cin>>y2>>j2>>m2;
    cin>>y3>>j3>>m3;
    int d1,d2,d3;
    d1=y1/5000*100;
    d2=y2/5000*100;
    d3=y3/5000*100;
    int k1,k2,k3;
    if(j1 == 'y')
    {
        k1=20;
    }
    else
    {
        k1=0;
    }
    if(j2 == 'y')
    {
        k2=20;
    }
    else
    {
        k2=0;
    }
    if(j3 == 'y')
    {
        k3=20;
    }
    else
    {
        k3=0;
    }
    int l1,l2,l3;
    if(m1<=2000)
    {
        l1=100;
    }
    else
    {
        if(m1>=4000)
        {
            l1=0;
        }
        else
        {
            int t1;
            t1=(m1-2000)%200;
            if(t1 == 0)
            {
                l1=100-(m1-2000)/200;
            }
            else
            {
                l1=100-(m1-t1+200-2000)/200;
            }

        }
    }
    if(m2<=2000)
    {
        l2=100;
    }
    else
    {
        if(m2>=4000)
        {
            l2=0;
        }
        else
        {
            int t2;
            t2=(m2-2000)%200;
            if(t2 == 0)
            {
                l2=100-(m2-2000)/200;
            }
            else
            {
                l2=100-(m2-t2+200-2000)/200;
            }

        }
    }
    if(m3<=2000)
    {
        l3=100;
    }
    else
    {
        if(m3>=4000)
        {
            l3=0;
        }
        else
        {
            int t3;
            t3=(m3-2000)%200;
            if(t3 == 0)
            {
                l3=100-(m3-2000)/200;
            }
            else
            {
                l3=100-(m3-t3+200-2000)/200;
            }

        }
    }
    int sum1,sum2,sum3;
    sum1=d1+k1+l1;
    sum2=d2+k2+l2;
    sum3=d3+k3+l3;
    int z1=0,z2=0,z3=0;
    int maxNum=max(sum1,max(sum2,sum3));
    if(sum1==maxNum)
    {
        z1=10;
    }
    if(sum2==maxNum)
    {
        z2=10;
    }
    if(sum3==maxNum)
    {
        z3=10;
    }
    if(z1==10)
    {
        cout<<"A";
    }
    else if(z2==10)
    {
        cout<<"B";
    }
    else if(z3==10)
    {
        cout<<"C";
    }
}

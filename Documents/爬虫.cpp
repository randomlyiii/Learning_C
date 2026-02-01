#include <iostream>
using namespace std;
int main()
{
    int n1,u1,d1;
    cin>>n1>>u1>>d1;
    int n2,u2,d2;
    cin>>n2>>u2>>d2;
    int n3,u3,d3;
    cin>>n3>>u3>>d3;
    int t1=0;
    if(n1==0)
    {
        ;
    }
    else
    {
        int sum1=0;
        while(1)
        {
            sum1=sum1+u1;
            if(sum1>=n1)
            {
                t1++;
                break;
            }
            else
            {
                t1++;
                sum1=sum1-d1;
                t1++;
                continue;
            }
        }
        cout<<t1<<endl;
    }
    int t2=0;
    if(n2==0)
    {
        ;
    }
    else
    {
        int sum2=0;
        while(1)
        {
            sum2=sum2+u2;
            if(sum2>=n2)
            {
                t2++;
                break;
            }
            else
            {
                t2++;
                sum2=sum2-d2;
                t2++;
                continue;
            }
        }
        cout<<t2<<endl;
    }
    int t3=0;
    if(n3==0)
    {
        ;
    }
    else
    {
        int sum3=0;
        while(1)
        {
            sum3=sum3+u3;
            if(sum3>=n3)
            {
                t3++;
                break;
            }
            else
            {
                t3++;
                sum3=sum3-d3;
                t3++;
                continue;
            }
        }
        cout<<t3<<endl;
    }
}

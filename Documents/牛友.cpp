#include<iostream>
using namespace std;
int main()
{
    int S;cin>>S;
    int a=0,b=0;
    while(1)
    {
        S++;
        int sum=0;
        for(int i=1;i<S;++i)
        {
            int d=0;d=S%i;
            if(d==0)
            {
                sum=sum+i;
            }
        }
        int sum2=0;
        for(int i2=1;i2<sum;++i2)
        {
            int d=0;d=sum%i2;
            if(d==0)
            {
                sum2=sum2+i2;
            }
        }
        if(sum2==S && sum!=sum2)
        {
            a=S;b=sum;
            break;
        }
    }
    cout<<a<<" "<<b;
}

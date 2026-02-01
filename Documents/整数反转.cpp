#include <iostream>   //-2147483648~2147483647
#include <cmath>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int a=0,b=0,c=0,d=0,e=0,f=0,g=0,h=0,i=0,j=0;
    int arr[10]={a,b,c,d,e,f,g,h,i,j};
    long long o1=10000000000;
    int bol=0;
    for(int o=0;o<10;o++)
    {
        int o2;
        o2=o1/10;
        arr[o]=n%o1/o2;
        arr[o+1]=n%o1;
        arr[o+2]=n%o1;
        arr[o+3]=n%o1;
        arr[o+4]=n%o1;
        arr[o+5]=n%o1;
        arr[o+6]=n%o1;
        arr[o+7]=n%o1;
        arr[o+8]=n%o1;
        arr[o+9]=n%o1;
        o1=o1/10;
        if(arr[o] != 0)
        {
            bol++;
        }
    }
    int u1=1;
    long long sum=0;
    for(int q=1;q<bol;q++)
    {
        u1=u1*10;
    }
    for(int t1=9;t1>=9-bol;t1--)
    {
        sum=sum+arr[t1]*u1;
        u1=u1/10;
    }
    if(bol == 10 && arr[9] >= 3)
    {
        cout<<0;
        return 0;
    }
    if(bol == 10 && arr[9] <= -3)
    {
        cout<<0;
        return 0;
    }
    if(sum>=-2147483648 && sum<=2147483647)
    {
        cout<<sum;
    }
    else
    {
        cout<<0;
    }
}

#include <iostream>
using namespace std;
int main()
{
    long long x1,x2,x3,x4,x5;
    cin>>x1>>x2>>x3>>x4>>x5;
    long int arr[5];
    arr[1]=x1;arr[2]=x2;arr[3]=x3;arr[4]=x4;arr[5]=x5;
    for(int i=1;i<=4;++i)
    {
        for(int j=1;j<=5-i;++j)
        {
            if(arr[j]>=arr[j+1])
            {
                int t=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=t;

            }
        }
    }
    long long a,b,c,d,e;
    a=arr[1];b=arr[2];c=arr[3];d=arr[4];e=arr[5];
    cout<<a<<" "<<b<<" "<<c<<" "<<d<<" "<<e<<endl;
}

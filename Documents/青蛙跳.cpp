#include <iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    long long arr[t];
    for(int i=1;i<=t;i++)
    {
        long long sum=0;
        long int a=0,b=0,k=0;
        cin>>a>>b>>k;
        long long num=0;
        num=k%2;
        if(num==0)
        {
            sum=(a-b)*(k/2);
        }
        else
        {
            int d=0;
            d=(k+1)/2;
            sum=a*d-b*(d-1);
        }
        arr[i-1]=sum;
        cout<<sum<<endl;
    }

}

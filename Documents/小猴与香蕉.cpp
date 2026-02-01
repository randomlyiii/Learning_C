#include <iostream>
using namespace std;

int main()
{
    long int k,n,w,y;
    long int sum = 0;
    cin>>k>>n>>w;

    for(int i=1; i <= w;i++)
    {
        sum = sum + i;
    }

    y = k * sum;
    if (y <= n)
    {
        cout<<n-n;
    }
    else if (y > n)
    {
        cout<<y-n;
    }
}

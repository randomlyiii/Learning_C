#include <iostream>
using namespace std;
int main()
{
    int a;
    cin>>a;
    int sum=0;
    for(int i=1;i<=a;++i)
    {
        int t=0;
        t=0.5*i*(i+1);
        sum = sum + t;
        ++t;
    }
    cout<<sum;
}

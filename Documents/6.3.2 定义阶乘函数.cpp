#include<iostream>
using namespace std;
int jc(int a)
{
    int b=1;
    for(int i=1;i<=a;i++)
    {
        b=b*i;
    }
    int sum=b;
    return sum;
}
int main()
{
    int a;
    cin>>a;
    int t=jc(a);
    cout<<t;
}

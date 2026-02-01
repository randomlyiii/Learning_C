#include <iostream>
using namespace std;
int main()
{
    int n=0;
    cin>>n;
    int sum=0;
    for(int i=1;i<n;i++)
    {
        int b=0;
        b=n%i;
        if(b==0)
        {
            sum=sum+i;
        }
        else
        {
            continue;
        }
    }
    if(sum == n)
    {
        cout<<"true";
    }
    else
    {
        cout<<"false";
    }
}

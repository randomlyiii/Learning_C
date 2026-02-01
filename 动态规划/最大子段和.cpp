#include<iostream>
#include<algorithm>
using namespace std;

int main()
{
    int n;cin>>n;
    int number;cin>>number;
    int valid=number,maxnum=number;
    for(int i=1;i<n;i++)
    {
        cin>>number;
        valid=max(number,valid+number);
        maxnum=max(maxnum,valid);
    }
    cout<<maxnum;
}


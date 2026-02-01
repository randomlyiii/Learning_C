#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    int n;cin>>n;int sum=0;
    for(int i=0;i<n;i++)
    {
        int a=0;cin>>a;
        int b=0,c=0;b=a%3;c=a%7;
        if(b==0&&c==0){sum++;}
    }
    cout<<sum;
}

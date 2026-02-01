#include<iostream>
using namespace std;

int main()
{
    int n,L,a;cin>>n>>L>>a;int sum=0;
    int custumer[n+2][2];
    custumer[0][0]=0;custumer[0][1]=0;
    for(int i=1;i<=n;i++)
    {

        int a,b;
        cin>>a>>b;
        custumer[i][0]=a;custumer[i][1]=a+b;
    }
    custumer[n][0]=L;custumer[n][1]=0;
    for(int i=0;i<n;i++)
    {
        int j=0;j=(custumer[i+1][0]-custumer[i][1]);
        if(j!=0){j=j/a;}
        sum+=j;
    }
    cout<<sum;
}

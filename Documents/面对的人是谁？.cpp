#include<iostream>
using namespace std;
int main()
{
    int t;cin>>t;int arr[t];
    for(int i=0;i<t;i++)
    {
        int a=0,b=0,c=0;cin>>a>>b>>c;
        int n=0;if(a==b){arr[i]=-1;continue;}
        if(a>b){n=2*(a-b);}else if(a<b){n=2*(b-a);}
        if(n<a||n<b||n<c){arr[i]=-1;continue;}
        int k=0;k=n/2+1;
        if(c==k){arr[i]=1;}
        else if(c>k){arr[i]=c-k+1;}
        else if(c<k){arr[i]=c+k-1;}
    }
    for(int i=0;i<t;i++)
    {
        cout<<arr[i]<<endl;
    }
}

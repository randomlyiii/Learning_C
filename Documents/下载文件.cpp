#include<iostream>
using namespace std;
int main()
{
    int T=0;cin>>T;int arr[T];
    for(int i1=0;i1<T;++i1)
    {
        int N=0,K=0;cin>>N>>K;
        int sum=0;
        int y=0;
        for(int i=0;i<N;++i)
        {
            int Ti=0,Di=0;cin>>Ti>>Di;
            if(sum!=-1||i==0)
            {
                sum=sum+Ti;
            }
            if(sum==K)
            {
                sum=-1;
            }
            else if(sum > K)
            {
                sum=sum-K;
                y=y+sum*Di;
                sum=-1;
            }
            else if(sum==-1)
            {
                y=y+Ti*Di;
            }
        }
        arr[i1]=y;
    }
    for(int k=0;k<T;++k)
    {
        cout<<arr[k]<<endl;
    }
}

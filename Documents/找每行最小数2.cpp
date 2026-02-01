#include<iostream>
#include<climits>
using namespace std;
int main()
{
    int n,m;cin>>n>>m;
    for(int i=0;i<n;i++)
    {
        int arr[m];
        for(int k=0;k<m;k++)
        {
            int t=0;cin>>t;
            arr[k]=t;
        }
        for(int f1=0;f1<m-1;f1++)
        {
            for(int f=0;f<m-1-f1;f++){
            if(arr[f]>=arr[f+1])
            {
                int temp=arr[f+1];
                arr[f+1]=arr[f];
                arr[f]=temp;
            }}
        }
        cout<<arr[0]<<endl;
    }
}

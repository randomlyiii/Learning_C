#include<iostream>
using namespace std;
int main()
{
    int n;cin>>n;
    int arr[4];for(int i0=0;i0<=3;i0++){arr[i0]=0;}//
    int j=1;int bol=0;
    while(1)
    {
        int d=0;d=j%4;
        if(d==0){d=3;}else{d=d-1;}
        int f=0;f=j%7;
        int g=0,s=0,b=0;
        g=j%10;s=j%100/10;b=j%1000/100;
        if(f==0||g==7||s==7||b==7)
        {
            arr[d]=arr[d]+1;
        }
        else{bol+=1;}
        j+=1;
        if(bol==n){break;}
    }
    for(int i=0;i<4;i++)//
    {
        cout<<arr[i]<<endl;
    }
}

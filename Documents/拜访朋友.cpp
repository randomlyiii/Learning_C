#include<iostream>
using namespace std;

int main()
{
    int n,m;cin>>n>>m;int bus[n][2];

    int way[m+1];for(int i6=0;i6<=m;i6++){way[i6]=0;}

    for(int i1=0;i1<n;i1++){cin>>bus[i1][0]>>bus[i1][1];if(bus[i1][0]>bus[i1][1]){int temp2=bus[i1][0];bus[i1][0]=bus[i1][1];bus[i1][1]=temp2;}}

    for(int i7=0;i7<n;i7++)
    {
        for(int j=0;j<n-1-i7;j++)
        {
            if(bus[j][0]>bus[j+1][0]){int temp=bus[j][0];bus[j][0]=bus[j+1][0];bus[j+1][0]=temp;
            temp=bus[j][1];bus[j][1]=bus[j+1][1];bus[j+1][1]=temp;
            }
        }
    }

    int x=bus[0][0],y=bus[0][1];
    if(x<0){x=0;}if(y<0){y=x;}
    for(int i4=x;i4<=y;i4++){way[i4]=1;}

    for(int i=0;i<=n;i++)
    {
        int a=0,b=0;
        for(int d=0;d<=m;d++){if(way[d]==0&&d!=0){a=d-1;break;}}

        for(int j9=1;j9<n;j9++)
        {
            if(bus[j9][0]<=a&&b<bus[j9][1]){b=bus[j9][1];}
        }
        if(a<0){a=0;}
        if(b>m){b=m;}
        if(a>b){continue;}
        for(int j2=a;j2<=b;j2++)
        {
            way[j2]=1;
        }
    }
    int sum=0;
    for(int i=0;i<=m;i++)
    {
        if(way[i]==1){sum+=1;};
    }

    if(sum==(m+1)){cout<<"Yes";}
    else{cout<<"No";}
}

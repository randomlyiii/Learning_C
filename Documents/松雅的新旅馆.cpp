#include<iostream>
using namespace std;

int main()
{

     int n;
     long double t;cin>>n>>t;long double zxd[n],hb[n];
     for(int i0=0;i0<n;i0++){cin>>zxd[i0]>>hb[i0];}

     for(int i=0;i<n;i++)//中心点排序
     {
         for(int j=0;j<n-1-i;j++)
         {
             if(zxd[j]>zxd[j+1])
             {
                 long double temp=zxd[j];zxd[j]=zxd[j+1];zxd[j+1]=temp;
                 temp=hb[j];hb[j]=hb[j+1];hb[j+1]=temp;
             }
         }
     }

     long double moxing[n][3*n];
     for(int i1=0;i1<n;i1++){long double t9=0;t9=hb[i1]/2;moxing[i1][0]=zxd[i1]-t9;moxing[i1][2]=zxd[i1]+t9;moxing[i1][1]=zxd[i1];}//坐标轴模型（模拟）

     int sum=0;
     for(int i=0;i<n-1;i++)
     {
         long double d=0;
         d=moxing[i+1][0]-moxing[i][2];
         if(d>t){sum+=2;}
         else if(d==t){sum+=1;}
     }
     sum+=2;
     cout<<sum;
}

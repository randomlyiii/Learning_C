#include<iostream>
#include<string>
#include<string.h>
using namespace std;
void printing(int **mapone,int n,int m);
int main()
{
    int n,m;cin>>n>>m;
    //
    int **mapone=new int *[n];
    for(int i=0;i<n;i++)
    {
        mapone[i]=new int[m];
        for(int j=0;j<m;j++){mapone[i][j]=0;}
    }
    //
    printing(mapone,n,m);
}//1ÓÒÉÏ½ÇNE£¬2ÓÒÏÂ½ÇSE£¬3×óÏÂ½ÇSW£¬4×óÉÏ½ÇNW£¨Ïò
void printing(int **mapone,int n,int m)
{
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++){cout<<mapone[i][j]<<" ";}cout<<endl;
    }
}

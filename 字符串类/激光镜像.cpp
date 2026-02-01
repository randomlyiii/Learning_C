#include<iostream>
#include<string>
#include<string.h>
using namespace std;
void movement(int &fx,int **mapone,int &x,int &y,int n,int m);
int fangxiang(string fx);
int main()
{
    int n,m,k;cin>>n>>m>>k;
    //
    int **mapone=new int *[n+2];
    for(int i=0;i<n+2;i++)
    {
        mapone[i]=new int[m+2];
        for(int j=0;j<m+2;j++)
        {
            if(i==0||j==0){mapone[i][j]=2;}
            else if(i==n+1||j==m+1){mapone[i][j]=2;}
            else{mapone[i][j]=0;}
        }
    }
    //
    for(int i=0;i<k;i++){int a,b;cin>>a>>b;mapone[a][b]=2;}
    int x0,y0;cin>>x0>>y0;string ff;cin>>ff;
    int fx0=fangxiang(ff);movement(fx0,mapone,x0,y0,n,m);
    int x=x0,y=y0;int fx=fx0;
    movement(fx,mapone,x,y,n,m);
    while(1)
    {
        if(x==x0&&y==y0&&fx==fx0){break;}
        movement(fx,mapone,x,y,n,m);
    }
    int sum=0;
    for(int i=1;i<n+2;i++)
    {
        for(int j=1;j<m+2;j++)
        {
            if(mapone[i][j]==1){sum++;}
        }
    }
    cout<<sum;
}//1ÓÒÉÏ½ÇNE£¬2ÓÒÏÂ½ÇSE£¬3×óÏÂ½ÇSW£¬4×óÉÏ½ÇNW£¨Ïò
int fangxiang(string fx)
{
    if(fx=="NE"){return 1;}else if(fx=="SE"){return 2;}
    else if(fx=="SW"){return 3;}else {return 4;}
}
void movement(int &fx,int **mapone,int &x,int &y,int n,int m)
{
    mapone[x][y]=1;
    if(fx==1){
        if(mapone[x-1][y+1]==2)
        {
            if(mapone[x][y+1]==2&&mapone[x-1][y]==2){fx=3;}
            else if(mapone[x][y+1]==2){fx=4;x--;}
            else{fx=2;y++;}
        }
        else{x--;y++;}
    }
    else if(fx==2){
        if(mapone[x+1][y+1]==2)
        {
            if(mapone[x][y+1]==2&&mapone[x+1][y]==2){fx=4;}
            else if(mapone[x][y+1]==2){fx=3;x++;}
            else{fx=1;y++;}
        }
        else{x++;y++;}
    }
    else if(fx==3){
        if(mapone[x+1][y-1]==2)
        {
            if(mapone[x][y-1]==2&&mapone[x+1][y]==2){fx=1;}
            else if(mapone[x][y-1]==2){fx=2;x++;}
            else{fx=4;y--;}
        }
        else{x++;y--;}
    }
    else if(fx==4){
        if(mapone[x-1][y-1]==2)
        {
            if(mapone[x][y-1]==2&&mapone[x-1][y]==2){fx=2;}
            else if(mapone[x][y-1]==2){fx=1;x--;}
            else{fx=3;y--;}
        }
        else{x--;y--;}
    }
}

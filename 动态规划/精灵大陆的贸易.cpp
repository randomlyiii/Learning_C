#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int t,balance,gs,money;
struct walkn;struct property;
struct walkm
{
    walkn *n;
};
struct walkn
{
    property *thisw;int k=0;int mindist;
};
struct property
{
    int gs=0;int k=0;
};
void sideTohere(walkm *&walk,walkm *W,int x,int y,char **wz,int p)
{
    if(y-1<0||W[x].n[y-1].k==0){return;}
    //cout<<"side"<<endl;//
    t=wz[x][y]-'0';walk[x].n[y].k=1;walk[x].n[y].mindist=W[x].n[y-1].mindist-1;
    if(t==0)
    {
        for(int i=0;i<=p;i++)
        {
            if(W[x].n[y-1].thisw[i].k==0){continue;}
            walk[x].n[y].thisw[i].k=1;walk[x].n[y].thisw[i].gs=W[x].n[y-1].thisw[i].gs;
        }
    }
    else
    {
        for(int i=0;i<=p;i++)
        {
            if(W[x].n[y-1].thisw[i].k==0){continue;}
            balance=i%t;
            walk[x].n[y].thisw[balance].k=1;
            walk[x].n[y].thisw[balance].gs=W[x].n[y-1].thisw[i].gs+(i-balance)/t;
        }
    }
}
void upTodown(walkm *&walk,walkm *W,int x,int y,char **wz,int p)
{
    if(x-1<0||W[x-1].n[y].k==0){return;}
    //cout<<"down"<<endl;//
    t=wz[x][y]-'0';walk[x].n[y].k=1;walk[x].n[y].mindist=W[x-1].n[y].mindist-1;
    if(t==0)
    {
        for(int i=0;i<=p;i++)
        {
            if(W[x-1].n[y].thisw[i].k==0){continue;}
            walk[x].n[y].thisw[i].k=1;walk[x].n[y].thisw[i].gs=W[x-1].n[y].thisw[i].gs;
        }
    }
    else
    {
        for(int i=0;i<=p;i++)
        {
            if(W[x-1].n[y].thisw[i].k==0){continue;}
            balance=i%t;
            walk[x].n[y].thisw[balance].k=1;
            walk[x].n[y].thisw[balance].gs=W[x-1].n[y].thisw[i].gs+(i-balance)/t;
        }
    }
}
void intersection(walkm *&walk,walkm *W,walkm *N,int x,int y,char **wz,int p)
{
    if(x-1<0||y-1<0){return;}
    else if(W[x].n[y-1].k==0&&N[x-1].n[y].k==0){return;}
    else if(W[x].n[y-1].k==0){upTodown(walk,W,x,y,wz,p);return;}
    else if(N[x-1].n[y].k==0){sideTohere(walk,N,x,y,wz,p);return;}//防止误入和其他问题
    //cout<<"intersection"<<endl;//
    t=wz[x][y]-'0';walk[x].n[y].k=1;int minway=min(W[x].n[y-1].mindist,N[x-1].n[y].mindist);
    walk[x].n[y].mindist=minway-1;
    if(t==0)
    {
        for(int i=0;i<=p;i++)
        {
            if(N[x-1].n[y].thisw[i].k==0&&W[x].n[y-1].thisw[i].k==0){continue;}
            int gs=0;
            if(N[x-1].n[y].thisw[i].k==0){gs=W[x].n[y-1].thisw[i].gs;}
            else if(W[x].n[y-1].thisw[i].k==0){gs=N[x-1].n[y].thisw[i].gs;}
            else{gs=max(W[x].n[y-1].thisw[i].gs,N[x-1].n[y].thisw[i].gs);}
            //cout<<19<<endl;//
            walk[x].n[y].thisw[i].k=1;
            walk[x].n[y].thisw[i].gs=gs;
            //cout<<20<<endl;//
        }
    }
    else
    {
        for(int i=0;i<=p;i++)
        {
            if(N[x-1].n[y].thisw[i].k==0&&W[x].n[y-1].thisw[i].k==0){continue;}
            int gs=0;
            if(N[x-1].n[y].thisw[i].k==0){gs=W[x].n[y-1].thisw[i].gs;}
            else if(W[x].n[y-1].thisw[i].k==0){gs=N[x-1].n[y].thisw[i].gs;}
            else{gs=max(W[x].n[y-1].thisw[i].gs,N[x-1].n[y].thisw[i].gs);}
            balance=i%t;walk[x].n[y].thisw[balance].k=1;
            walk[x].n[y].thisw[balance].gs=gs+(i-balance)/t;
        }
    }
    //cout<<"inter finish"<<endl;//
}
int main()
{
    int m,n,p;cin>>m>>n>>p;
    int minway=m+n-2;
    char **wz=new char*[m];
    for(int i=0;i<m;i++)
    {
        wz[i]=new char[n];
        for(int j=0;j<n;j++)
        {
            cin>>wz[i][j];
        }
    }//
    walkm *walk=new walkm[m];
    for(int i=0;i<m;i++)
    {
        walk[i].n=new walkn[n];
        for(int j=0;j<n;j++)
        {
            walk[i].n[j].thisw=new property[p+1];
            for(int u=0;u<=p;u++)
            {
                walk[i].n[j].thisw[u].k=0;
                walk[i].n[j].thisw[u].gs=0;
                walk[i].n[j].mindist=m+n-2;
            }
        }
    }walk[0].n[0].k=1;walk[0].n[0].thisw[p].k=1;//初始化
    //cout<<1<<endl;//
    //
    for(int x=0;x<m;x++)
    {
        for(int y=0;y<n;y++)
        {
            //cout<<x<<" "<<y<<endl;//
            if(wz[x][y]=='b'){continue;}
            if(x>0&&y>0)
            {
                if(wz[x-1][y]=='b'&&wz[x][y-1]=='b'){continue;}
                else if(wz[x-1][y]=='b')
                {
                    sideTohere(walk,walk,x,y,wz,p);
                }
                else if(wz[x][y-1]=='b')
                {
                    upTodown(walk,walk,x,y,wz,p);
                }
                else{intersection(walk,walk,walk,x,y,wz,p);}
            }
            else if(y>0){sideTohere(walk,walk,x,y,wz,p);}
            else if(x>0){upTodown(walk,walk,x,y,wz,p);}
            if(walk[x].n[y].mindist<minway){minway=walk[x].n[y].mindist;}
        }
    }
    //cout<<"ending"<<endl;//
    if(walk[m-1].n[n-1].k==1)
    {
        cout<<"true ";int maxnum=0;
        for(int i=0;i<=p;i++)
        {
            if(walk[m-1].n[n-1].thisw[i].k==0){continue;}
            if(walk[m-1].n[n-1].thisw[i].gs>maxnum){maxnum=walk[m-1].n[n-1].thisw[i].gs;}
        }cout<<maxnum;
    }
    else
    {
        cout<<"false "<<minway;
    }
}
//4 4 9
//0 0 b 0
//b 0 2 0
//0 3 b 4
//1 5 0 0

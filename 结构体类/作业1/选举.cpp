#include<iostream>
using namespace std;
struct candidate
{
    int number;
    int one_cityvote;
    int win_city=0;
};
void win_samecity(struct candidate *a,int n);
void winner(struct candidate *a,int n);
int main()
{
    int n,m;cin>>n>>m;struct candidate a[n];
    for(int i=0;i<n;i++){a[i].number=i+1;}
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            int b;cin>>b;
            a[j].one_cityvote=b;
        }
        win_samecity(a,n);
    }

    winner(a,n);
}
void win_samecity(struct candidate *a,int n)
{
    int inum=n,maxnum=0;
    for(int i=0;i<n;i++)
    {
        if(maxnum<a[i].one_cityvote){inum=i;maxnum=a[i].one_cityvote;}
    }
    a[inum].win_city+=1;
}
void winner(struct candidate *a,int n)
{
    int maxnum=0,inum=0;
    for(int i=0;i<n;i++)
    {
        if(maxnum<a[i].win_city){maxnum=a[i].win_city;inum=i;}
    }
    cout<<a[inum].number;
}

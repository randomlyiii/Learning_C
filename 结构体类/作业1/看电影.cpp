#include<iostream>
using namespace std;
struct scientist
{
    int language;
};
struct movie
{
    int number;
    int video;int words;
    int most_satisfaction_num=0;
    int satisfaction_num=0;
    int unhappy_num=0;
};
void statistics(scientist *s,movie *f,int n,int m);
void choice(movie *f,int m);
//
int main()
{
    int n;cin>>n;struct scientist s[n];
    for(int i=0;i<n;i++){cin>>s[i].language;}
    int m;cin>>m;struct movie f[m];
    for(int i=0;i<m;i++){cin>>f[i].video;f[i].number=i+1;}
    for(int i=0;i<m;i++){cin>>f[i].words;}
    statistics(s,f,n,m);
    choice(f,m);
}
//
void statistics(scientist *s,movie *f,int n,int m)
{
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(s[j].language==f[i].video)
            {
                f[i].most_satisfaction_num+=1;
            }
            else if(s[j].language==f[i].words)
            {
                f[i].satisfaction_num+=1;
            }
            else
            {
                f[i].unhappy_num+=1;
            }
        }
    }
}
void choice(movie *f,int m)
{
    int sum=0;int maxnum=0;
    for(int i=0;i<m;i++)
    {
        int a=f[i].most_satisfaction_num;
        if(a>maxnum){maxnum=a;}
    }
    int maxnum2=0;int inum=0;
    for(int i=0;i<m;i++)
    {
        int a=f[i].most_satisfaction_num;
        int b=f[i].satisfaction_num;
        if(a==maxnum&&b>maxnum2){maxnum2=b;sum++;inum=i+1;}
    }
    if(maxnum2==0&&maxnum==0){cout<<"unsatisfied";}
    else if(sum==1){cout<<inum;}
    else
    {
        for(int i=0;i<m;i++)
        {
            int a=f[i].most_satisfaction_num;
            int b=f[i].satisfaction_num;
            if(a==maxnum&&b==maxnum2){
                cout<<f[i].number<<" ";
            }
        }
    }
}

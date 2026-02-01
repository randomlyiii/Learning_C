#include<iostream>
using namespace std;
struct foul
{
    int time;char team;int number;int red=0;
};
struct finalfoul
{
    string team;int number;int time;
};
void statistics(foul *f,int n,string host,string visiting);
void sortandprint(finalfoul *ff,int sum);
//
int main()
{
    string team1;getline(cin,team1);string team2;getline(cin,team2);
    int n;cin>>n;struct foul f[n];
    for(int i=0;i<n;i++)
    {
        cin>>f[i].time; cin>>f[i].team;
        cin>>f[i].number; char a;cin>>a;
        if(a=='r'){
            f[i].red=1;
        }
    }
    statistics(f,n,team1,team2);
}
//
void statistics(foul *f,int n,string host,string visiting)
{
    int sum=0;
    for(int i=0;i<n;i++)
    {
        if(f[i].red==0)
        {
            char t=f[i].team;int num=f[i].number;
            for(int j=i;j<n;j++)
            {
                if(j==i){continue;}
                if(t==f[j].team&&f[j].red==0&&f[j].number==num)
                {
                    f[j].red=1;break;
                }
            }
        }
    }
    //
    for(int i=0;i<n;i++)
    {
        if(f[i].red==1)
        {
            sum++;
        }
    }
    if(sum==0){cout<<"No Red Card";}
    else
    {
        struct finalfoul ff[sum];int m=0;
        for(int i=0;i<n;i++)
        {
            if(f[i].red==1)
            {
                char t=f[i].team;
                if(t=='h'){ff[m].team=host;}
                else{ff[m].team=visiting;}
                ff[m].number=f[i].number;
                ff[m].time=f[i].time;m++;
            }
        }
        sortandprint(ff,sum);
    }
}
void sortandprint(finalfoul *ff,int sum)
{
    for(int i=0;i<sum;i++)
    {
        if(i<sum-1)
        {
            if(ff[i].time==ff[i+1].time&&ff[i].team==ff[i+1].team&&ff[i].number<ff[i+1].number)
            {
                struct finalfoul teap=ff[i];ff[i]=ff[i+1];ff[i+1]=teap;
            }
        }
    }
    for(int i=0;i<sum;i++)
    {
        cout<<ff[i].team<<" "<<ff[i].number<<" "<<ff[i].time<<endl;
    }
}

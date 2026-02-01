#include<iostream>
using namespace std;
struct employee
{
    long long K;long long I;long long E;
    int qualification;
};
void cancel(struct employee *t,int n,int &no_qualification);
void statistics(struct employee *t,int n);
int main()
{
    int n;cin>>n;struct employee t[n];int no_qualification=0;
    for(int i=0;i<n;i++)
    {
        int K;cin>>K;t[i].K=K;t[i].qualification=1;
    }
    for(int i=0;i<n;i++)
    {
        int I;cin>>I;t[i].I=I;
    }
    for(int i=0;i<n;i++)
    {
        int E;cin>>E;t[i].E=E;
    }
    cancel(t,n,no_qualification);
    statistics(t,n);
}
void cancel(struct employee *t,int n,int &no_qualification)
{
    int sum=0;
    for(int i=no_qualification;i<n;i++)
    {
        int kaiguan=0;
        if(i>0)
        {
            for(int j=i-1;j>=no_qualification;j--)
            {
                if(t[i].K<t[j].K && t[i].I<t[j].I && t[i].E<t[j].E)
                {
                    t[i].qualification=0;
                    struct employee temp=t[i];t[i]=t[no_qualification];t[no_qualification]=temp;
                    kaiguan=1;no_qualification+=1;break;
                }
            }
        }
        if(i<n-1)
        {
            for(int p=i+1;p<n;p++)
            {
                if(t[i].K<t[p].K && t[i].I<t[p].I && t[i].E<t[p].E)
                {
                    t[i].qualification=0;
                    struct employee temp=t[i];t[i]=t[no_qualification];t[no_qualification]=temp;
                    kaiguan=1;no_qualification+=1;break;
                }
            }
        }
        if(kaiguan==1){sum++;}
    }
    if(sum>0)
    {
        cancel(t,n,no_qualification);
    }
    //else{cout<<no_qualification<<endl;}//
}
void statistics(struct employee *t,int n)
{
    int num=0;
    for(int i=0;i<n;i++)
    {
        if(t[i].qualification==0){num++;}
        //else{cout<<i<<" ";cout<<t[i].K<<" "<<t[i].I<<" "<<t[i].E<<endl;}//
    }
    cout<<num;
}

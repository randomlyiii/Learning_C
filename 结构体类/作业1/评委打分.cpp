#include<iostream>
using namespace std;
struct competitor
{
    string name;
    int scoresum;
};
void sorting(struct competitor *a,int num);
void printing(struct competitor *a,int n);
int main()
{
    int n;cin>>n;struct competitor a[n];
    for(int i=0;i<n;i++)
    {
        string nameone;cin>>nameone;a[i].name=nameone;
        int sumscore=0;int maxnum=0,minnum=100;
        for(int j=0;j<7;j++)
        {
            int a;cin>>a;sumscore+=a;
            if(a>maxnum){maxnum=a;}
            if(a<minnum){minnum=a;}
        }
        a[i].scoresum=sumscore-maxnum-minnum;
    }
    sorting(a,n);
    printing(a,n);
}
void printing(struct competitor *a,int n)
{
    for(int i=0;i<n;i++)
    {
        cout<<a[i].name<<" ";cout<<a[i].scoresum<<endl;
    }
}
void sorting(struct competitor *a,int num)
{
    for(int i=0;i<num-1;i++)
    {
        for(int j=0;j<num-1-i;j++)
        {
            if(a[j].scoresum<a[j+1].scoresum)
            {
                struct competitor temp;
                temp=a[j];a[j]=a[j+1];a[j+1]=temp;
            }
        }
    }
}

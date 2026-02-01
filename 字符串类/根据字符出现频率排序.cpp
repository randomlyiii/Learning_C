#include<iostream>
#include<string>
using namespace std;

int main()
{
    string s;cin>>s;
    int ws=s.size();
    for(int i=0;i<ws-1;i++)
    {
        for(int j=0;j<ws-1-i;j++)
        {
            if(s[j]<s[j+1])
            {
                char temp=s[j];s[j]=s[j+1];s[j+1]=temp;
            }
        }
    }
    int sum=0;
    for(int i=0;i<ws;i++)
    {
        if(i==0){sum++;}
        else if(s[i]!=s[i-1]){sum++;}
    }
    char word[sum];int p[sum],inum=0;
    for(int i=0;i<ws;i++)
    {
        if(i==0)
        {
            word[inum]=s[i];p[inum]=1;
        }
        else if(s[i]!=s[i-1])
        {
            inum+=1;
            word[inum]=s[i];p[inum]=1;
        }
        else{p[inum]++;}
    }
    for(int i=0;i<sum-1;i++)
    {
        for(int j=0;j<sum-1-i;j++)
        {
            if(p[j]<p[j+1])
            {
                int tempint=p[j];p[j]=p[j+1];p[j+1]=tempint;
                char tempc=word[j];word[j]=word[j+1];word[j+1]=tempc;
            }
        }
    }
    //for(int i=0;i<sum;i++){cout<<word[i];}cout<<endl;//
    for(int w=0;w<sum;w++)
    {
        int k=0;
        for(int j=1;j<sum;j++)
        {
            if(p[j]==p[j-1]&&word[j]>word[j-1])
            {
                int tempint=p[j];p[j]=p[j-1];p[j-1]=tempint;
                char tempc=word[j];word[j]=word[j-1];word[j-1]=tempc;
                k=1;
            }
        }
        if(k==0){break;}
    }
    //for(int i=0;i<sum;i++){cout<<word[i];}cout<<endl;//
    for(int i=0;i<sum;i++)
    {
        for(int j=0;j<p[i];j++)
        {
            cout<<word[i];
        }
    }
}

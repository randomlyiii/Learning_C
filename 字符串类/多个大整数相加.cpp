#include<iostream>
#include<string>
using namespace std;
void Addstring(string &sum,string other,int maxws,int wsother,string longeststring)
{
    if(sum==""){sum=other;return;}
    int suzu[maxws];suzu[0]=0;string temp1="",temp2="";
    if(longeststring=="a"){temp1=other;temp2=sum;}
    else{temp1=sum;temp2=other;}
    int t=maxws-wsother;
    for(int i=maxws-1;i>0;i--)
    {
        int a1=0,a2=0;
        if(i>0){a1=temp1[i-1]-'0';}
        if(i>=t){a2=temp2[i-t]-'0';}
        suzu[i]=a1+a2;
    }
    sum="";
    for(int i=maxws-1;i>0;i--)
    {
        if(suzu[i]>=10){suzu[i]-=10;suzu[i-1]+=1;}
    }
    for(int i=0;i<maxws;i++)
    {
        if(i==0&&suzu[i]==0){continue;}
        if(suzu[i]==0){sum+="0";}else if(suzu[i]==1){sum+="1";}
        else if(suzu[i]==2){sum+="2";}else if(suzu[i]==3){sum+="3";}
        else if(suzu[i]==4){sum+="4";}else if(suzu[i]==5){sum+="5";}
        else if(suzu[i]==6){sum+="6";}else if(suzu[i]==7){sum+="7";}
        else if(suzu[i]==8){sum+="8";}else if(suzu[i]==9){sum+="9";}
    }
}
int main()
{
    int n;cin>>n;
    string sum="";
    for(int i=0;i<n;i++)
    {
        string a;cin>>a;
        int wsa=a.size(),wssum=sum.size();
        string longeststring="a";
        int maxws=wsa,wsother=wssum;if(wssum>maxws){maxws=wssum;wsother=wsa;longeststring="sum";}
        maxws+=1;
        Addstring(sum,a,maxws,wsother,longeststring);
    }
    cout<<sum;
}

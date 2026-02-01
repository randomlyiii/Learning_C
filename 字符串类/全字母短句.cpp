#include<iostream>
#include<string>
#include<string.h>
using namespace std;
bool xiaoxie(char z)
{
    if(z>='a'&&z<='z'){return true;}
    else{return false;}
}
bool daxie(char z)
{
    if(z>='A'&&z<='Z'){return true;}
    else{return false;}
}
int main()
{
    int T;cin>>T;
    cin.ignore(1);//清空回车键，防止下文cin.getline读取
    for(int i=0;i<T;i++)
    {
        char s[10001];s[10000]='\0';cin.getline(s,10000);
        int jg[26];
        for(int j=0;j<26;j++){jg[j]=0;}
        for(int j=0;j<strlen(s);j++)
        {
            char a;int d=0;
            if(xiaoxie(s[j]))
            {
                a=s[j]-32;d=a-'A';
                jg[d]+=1;
            }
            else if(daxie(s[j]))
            {
                a=s[j]; d=a-'A';
                jg[d]+=1;
            }
        }
        int sum=0;
        for(int j=0;j<26;j++)
        {
            if(jg[j]!=0){sum++;}
        }
        if(sum==26){cout<<"Yes"<<endl;}
        else
        {
            cout<<"No ";
            char c[27];char zm='A';c[26]='\0';
            int kaiguan=0;if(jg[25]==0){kaiguan=1;}
            for(int t=0;t<26;t++){c[t]='Z';}
            for(int t=0;t<26;t++)
            {
                if(jg[t]==0)
                {
                    c[t]='A'+t;
                }
            }
            for(int t=0;t<26-1;t++)
            {
                for(int p=0;p<25-t;p++)
                {
                    if(c[p]>c[p+1])
                    {
                        char temp=c[p];c[p]=c[p+1];c[p+1]=temp;
                    }
                }
            }
            for(int t=0;t<26;t++)
            {
                if(c[t]!='Z'){cout<<c[t]<<" ";}
                else{break;}
            }
            if(kaiguan==1){cout<<"Z "<<endl;}
            else{cout<<endl;}
        }
    }
}

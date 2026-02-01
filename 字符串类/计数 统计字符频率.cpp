#include<iostream>
#include<string.h>
using namespace std;

int main()
{
    char n[3];cin.getline(n,3);

    char s[61];s[60]='\0';cin.getline(s,60);

    for(int i=0;i<strlen(s)-1;i++)
    {
        for(int j=0;j<strlen(s)-1-i;j++)
        {
            if(s[j]<s[j+1]){char t=s[j];s[j]=s[j+1];s[j+1]=t;}
        }
    }
    int kaiguan=0;
    for(int i=0;i<strlen(s);i++)
    {
        if(kaiguan==1&&i!=0&&s[i]!=s[i-1]){kaiguan=0;}
        if(kaiguan==0)
        {
            cout<<s[i]<<":";kaiguan=1;int num=0;
            for(int j=i;j<strlen(s);j++)
            {
                if(s[j]==s[i]){num++;}
                else if(s[j]!=s[i]){break;}
            }
            cout<<num<<" ";
        }
    }
}

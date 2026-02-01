#include<iostream>
#include<string.h>
using namespace std;

int main()
{
    char s[101];s[100]='\0';cin.getline(s,100);
    char t[101];t[100]='\0';cin.getline(t,100);
    int tgs=strlen(t);
    int kaiguan=0;
    int wz2=0;
    for(int i=0;i<strlen(s);i++)
    {
        if(kaiguan==1&&i==wz2){kaiguan=0;}
        if(s[i]==t[0]&&kaiguan==0)
        {
            int num=0;
            for(int j=i;j<i+tgs;j++)
            {
                if(s[j]==t[j-i]){num++;}
            }
            if(num==tgs)
            {
                cout<<endl;kaiguan=1;wz2=i+tgs;
            }
            if(num!=tgs){cout<<s[i];kaiguan=0;}
        }
        else if(kaiguan==0){cout<<s[i];}
    }
}

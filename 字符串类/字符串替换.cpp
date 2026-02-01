#include<iostream>
#include<string.h>
using namespace std;

int main()
{
    char s1[101];cin.getline(s1,100);char s2[101];cin.getline(s2,100);char s3[101];cin.getline(s3,100);
    int n=10000;char s[n];
    int kaiguan=0,wz2=0;int swz=0;
    for(int i=0;i<strlen(s1);i++)
    {
        if(kaiguan==1&&i==wz2){kaiguan=0;}
        if(kaiguan==0&&s1[i]==s2[0])
        {
            int num=0;kaiguan=1;
            for(int j=i;j<strlen(s1);j++)
            {
                if(s1[j]==s2[j-i]){num++;}
            }
            if(num==strlen(s2))
            {
                for(int d=swz;d<swz+strlen(s3);d++)
                {
                    s[d]=s3[d-swz];
                }
                swz+=strlen(s3);
                wz2=i+strlen(s2);
            }
            else{s[swz]=s1[i];swz++;kaiguan=0;}
        }
        else if(kaiguan==0){s[swz]=s1[i];swz++;}
    }
    for(int i=0;i<strlen(s);i++)
    {
        cout<<s[i];
    }
}

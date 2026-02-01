#include<iostream>
#include<string>
#include<string.h>
using namespace std;
int main()
{
    string s1,s2;getline(cin,s1);getline(cin,s2);long long sum=0;
    int cd1=s1.size(),cd2=s2.size();
    if(cd2<cd1){string temps=s1;s1=s2;s2=temps;int tempnum=cd1;cd1=cd2;cd2=tempnum;}
    int kaiguan=0;int p1=0,p2=0;
    for(int i=0;i<cd1;i++)
    {
        if(kaiguan==1){break;}
        p1=i;
        for(int j=p2;j<cd2;j++)
        {
            if(s1[i]==s2[j])
            {
                kaiguan=1;int kaiguan2=1;int w=j-i;
                for(int p=i;p<cd2;p++)
                {
                    if(p+w>cd2-1){kaiguan2=0;break;}
                    if(s1[p]!=s2[p+w]){kaiguan2=0;break;}
                    if(p==cd1-1&&p+w!=cd2-1){kaiguan2=0;break;}
                    else if(p==cd1-1){break;}
                }
                if(kaiguan2==0){kaiguan=0;}
                else{p2=j;break;}
            }
        }
    }
    if(kaiguan==0){sum=cd1+cd2;}
    else{sum=p1+p2;}
    cout<<sum;
}

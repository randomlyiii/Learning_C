#include<iostream>
#include<string>
#include<string.h>
using namespace std;
bool zimu(char a)
{
    if(a>='a'&&a<='z'){return true;}
    else if(a>='A'&&a<='Z'){return true;}
    else{return false;}
}
void oneemail_someeamilend(char *s,int current,int cd,int &sum);
bool headbool(char a);
int main()
{
    string s;getline(cin,s);int cd=s.size();int sum=0;
    int current=0,key=0,num1=0,num2=0;//cout<<cd<<endl;
    while(current<cd)
    {
        if(zimu(s[current]))
        {
            oneemail_someeamilend(&s[0],current,cd,sum);//cout<<1<<endl;
        }
        current++;
    }
    cout<<sum;
}
bool headbool(char a)
{
    int key=0;if(zimu(a)){key=1;}if(a=='_'){key=1;}
    if(a>='0'&&a<='9'){key=1;}
    if(key==1){return true;}else{return false;}
}
void oneemail_someeamilend(char *s,int current,int cd,int &sum)
{
    int keyhead=1,keyend1=0,keyend2=0;int numend=0;
    for(int i=current+1;i<cd;i++)
    {
        if(s[i]=='@'&&keyend1==0){keyend1=1;continue;}
        if(keyend1==0)
        {
            if(!headbool(s[i])){break;}
        }
        if(keyend1==1&&keyend2==0)
        {
            if(!zimu(s[i]))
            {
                if(s[i]=='.')
                {
                    if(i<cd-1&&(zimu(s[i+1]))){keyend2=1;continue;}
                    else{break;}
                }
                else if(s[i]>='0'&&s[i]<='9'){continue;}
                else{break;}
            }
        }
        if(keyend2==1)
        {
            if(zimu(s[i])){numend++;}
            else{break;}
        }
        //cout<<s[i];
    }
    sum+=numend;
}

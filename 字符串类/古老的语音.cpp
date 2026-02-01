#include<iostream>
#include<string>
#include<string.h>
using namespace std;
bool yuanying(char b)
{
    if(b=='a'||b=='e'||b=='i'||b=='o'||b=='u'){return true;}
    else{return false;}
}
int main()
{
    char s[10001];cin.getline(s,10000);s[10000]='\0';
    for(int i=0;i<10001;i++)
    {
        if(s[i+1]!='\0')
        {
            if(s[i]!='n')
            {
                if(!yuanying(s[i]))
                {
                    if(!yuanying(s[i+1]))
                    {
                        cout<<"NO";break;
                    }
                }
            }
        }
        else
        {
            if(s[i]=='n'||yuanying(s[i])){cout<<"YES";}
            else{cout<<"NO";}break;
        }
    }
}

#include<iostream>
#include<cstring>
using namespace std;
int main()
{
    char p[30];
    strcpy(p,"Hello world!");
    for(int i=0;i<30;i++)
    {
        if(p[i]!='\0'){cout<<p[i];}
        else{cout<<endl;break;}
    }
    char s[]={"Hello,my friend!"};
    strcpy(p,s);
    for(int i=0;i<30;i++)
    {
        if(p[i]!='\0'){cout<<p[i];}
        else{cout<<endl;break;}
    }
}

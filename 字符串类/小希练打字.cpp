#include<iostream>
#include<string>
#include<string.h>
using namespace std;
bool zuoche(char z)
{
    if(z>='A'&&z<='Z'){z+=32;}//
    if(z>='a'&&z<='g'){return true;}
    else if(z>='q'&&z<='t'){return true;}
    else if(z>='v'&&z<='x'){return true;}
    else if(z=='z'){return true;}
    else{return false;}
}
bool sameside(char a,char b)
{
    int c=0,d=0;
    if(zuoche(a)){c=1;}if(zuoche(b)){d=1;}
    if(c==d){return true;}
    else{return false;}
}

int main()
{
    int T;cin>>T;double alltime=0;
    cin.ignore(1);
    char last,current;double addtime=0;
    double time=0;
    string allwords[T];
    for(int i=0;i<T;i++)
    {
        string s;getline(cin,s);allwords[i]=s;
        time=0;double addtime=0;
        for(int j=0;s[j];j++)
        {
            if(j==0){time+=0.2;last=s[j];continue;}
            if(s[j]>='A'&&s[j]<='Z'){current=s[j]+32;}
            else{current=s[j];}
            if(sameside(current,last))
            {
                addtime=0.4;
            }else{addtime=0.2;}
            time+=addtime;
            last=s[j];
        }
        if(i!=0)
        {
            for(int p=i-1;p>=0;p--)
            {
                if(s==allwords[p]){time/=2;break;}
            }
        }
        alltime+=time;
    }
    cout<<alltime*10;
    //for(int i=0;i<T;i++)
    //{
    //    string s;getline(cin,s);
    //    for(int j=0;s[j];j++)
    //    {
    //        if(j==0){time+=0.2;last=s[j];continue;}
    //        if(s[j]>='A'&&s[j]<='Z'){current=s[j]+32;}
    //        else{current=s[j];}
    //        int jiancha=0;jiancha=s[j]-'a';
    //        if(jn[jiancha]==0){addtime=0.4;jn[jiancha]=1;}
    //        else{time+=0.1;last=s[j];continue;}
    //        if(!sameside(current,last))
    //        {
    //            addtime=0.2;
    //        }
    //        time+=addtime;
    //        last=s[j];
    //    }
    //}
}

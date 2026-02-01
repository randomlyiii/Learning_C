#include<iostream>
#include<string>
#include<string.h>
using namespace std;
int main()
{
    int N;cin>>N;cin.ignore(1);
    for(int q=0;q<N;q++)
    {
        string s;getline(cin,s);
        long long gan;
        for(int i=0;s[i];i++)
        {
            if(s[i]=='^'){gan=i;break;}
        }
        int leftnum=0,rightnum=0;
        for(int i=0;s[i];i++)
        {
            if(s[i]!='^'&&s[i]!='=')
            {
                int wz=0;int num=0;
                if(i<gan)
                {
                    num=s[i]-48;wz=gan-i;
                    if(wz<0){wz=-wz;}leftnum+=wz*num;
                }
                else if(i>gan)
                {
                    num=s[i]-48;wz=gan-i;
                    if(wz<0){wz=-wz;}rightnum+=wz*num;
                }
            }
        }
        if(leftnum==rightnum){cout<<"balance";}
        else if(leftnum>rightnum){cout<<"left";}
        else{cout<<"right";}cout<<endl;
    }
}

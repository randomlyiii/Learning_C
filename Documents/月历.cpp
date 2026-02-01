#include<iostream>
#include<iomanip>
using namespace std;

int runnian(int a)
{
    int b=0,c=1;
    int x=a%4,y=a%100,z=a%400;
    if(x==0&&y!=0){return 1;}
    else if(x==0&&y==0&&z!=0){return 0;}
    else if(z==0){return 1;}
    else{return 0;}
}

int main()
{
    int Y,M;cin>>Y>>M;
    long long time=0;

    int day=0;
    int b=0;
    int n=1921,y=1;
    //b=runnian(Y);cout<<b<<endl;return 0;//
    while(1)
    {
        if(Y==1921&&M==1){break;}
        y++;
        if(y>12){y=1;n+=1;}
        if(y==3)
        {
            b=runnian(n);
            if(b==0){time+=28;}
            else if(b==1){time+=29;}
        }
        else if(y==2||y==4||y==6||y==8||y==9||y==11||y==1){time+=31;}
        else{time+=30;}
        if(n==Y&&y==M){break;}
    }

    //cout<<time;return 0;//

    b=runnian(Y);
    if(M==2)
    {
        if(b==0){day=28;}
        else{day=29;}
    }
    else if(M==1||M==3||M==5||M==7||M==8||M==10||M==12){day=31;}
    else{day=30;}
    //cout<<day<<endl;

    int t=time%7;
    int day1=0;
    if(t==0){day1=6;}
    else if(t==1){day1=7;}
    else if(t==2){day1=1;}
    else if(t==3){day1=2;}
    else if(t==4){day1=3;}
    else if(t==5){day1=4;}
    else if(t==6){day1=5;}
    cout<<"Sun"<<" "<<"Mon"<<" "<<"Tus"<<" "<<"Wed"<<" "<<"Thu"<<" "<<"Fri"<<" "<<"Sat"<<endl;
    if(day1!=7)
    {
        for(int j=0;j<day1;j++)
        {
            if(j==0){cout<<"   ";continue;}
            cout<<"    ";
        }
    }
    for(int i=1;i<=day;i++)
    {
        if(day1==7&&i==1){cout<<setw(3)<<i;day1=1;continue;}
        if(day1==0){cout<<setw(3)<<i;}
        else{
        cout<<setw(4)<<i;}
        if(day1==6){cout<<endl;day1=0;continue;}
        day1+=1;
    }
}

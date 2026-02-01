#include<iostream>
#include"rankinglist.h"
#include<string>
#include<string.h>
#include<fstream>
using namespace std;
void bookranking_read_ten()
{
    ifstream ifs;ifs.open("Book.txt",ios::in);
    if(!ifs.is_open())
    {
        cout<<"没有书籍存储"<<endl;return;
    }
    string buf;
    string bookname[10];for(int i=0;i<10;i++){bookname[i]="";}
    int bookborrowtimes[10];for(int i=0;i<10;i++){bookborrowtimes[i]=0;}
    int n=5,key=0,cs=0;string name="";
    while(getline(ifs,buf))
    {
        if(key==0&&buf=="a"){key=1;continue;}
        if(key==1){n--;}
        if(n==3){name=buf;}
        if(n==1)
        {
            key=0;n=5;int ws=buf.size();cs=0;
            for(int i=0;i<ws;i++)
            {
                cs=cs*10+(buf[i]-48);
            }int inum=0,minnum=bookborrowtimes[0];
            for(int i=0;i<10;i++)
            {
                if(bookborrowtimes[i]<minnum){minnum=bookborrowtimes[i];inum=i;}
            }
            if(cs>minnum){
                    bookborrowtimes[inum]=cs;
                    bookname[inum]=name;}
        }
    }
    ifs.close();
    for(int i=0;i<9;i++)
    {
        for(int j=0;j<9-i;j++)
        {
            if(bookborrowtimes[j]<bookborrowtimes[j+1])
            {
                int tempint=bookborrowtimes[j];
                bookborrowtimes[j]=bookborrowtimes[j+1];
                bookborrowtimes[j+1]=tempint;
                string temps=bookname[j];bookname[j]=bookname[j+1];
                bookname[j+1]=temps;
            }
        }
    }
    for(int i=0;i<10;i++)
    {
        cout<<i+1<<". ";
        if(bookname[i]!="")
        {
            cout<<bookname[i]<<endl<<" "<<"借阅次数是: "<<bookborrowtimes[i];
        }
        cout<<endl;
    }
    cout<<"(温馨提醒*从未借阅出去的书籍不计入排行榜)"<<endl;
}
void reader_read_ten()
{
    ifstream ifs;ifs.open("readeraccout.txt",ios::in);
    int n=4,key=0,cs=0;string buf,name;
    string readeraccout[10];for(int i=0;i<10;i++){readeraccout[i]="";}
    int times[10];for(int i=0;i<10;i++){times[i]=0;}
    while(getline(ifs,buf))
    {
        if(buf=="reader"){key=1;continue;}
        if(key==1){n--;}
        if(n==3){name=buf;}
        if(n==0)
        {
            n=4;key=0;int ws=buf.size();cs=0;
            for(int i=0;i<ws;i++)
            {
                cs=cs*10+(buf[i]-48);
            }
            int inum=0,minnum=times[0];
            for(int i=0;i<10;i++)
            {
                if(minnum>times[i]){minnum=times[i];inum=i;}
            }
            if(cs>minnum){
                times[inum]=cs;readeraccout[inum]=name;
            }
        }
    }ifs.close();
    for(int i=0;i<9;i++)
    {
        for(int j=0;j<9-i;j++)
        {
            if(times[j]<times[j+1])
            {
                string nametemp=readeraccout[j];
                readeraccout[j]=readeraccout[j+1];
                readeraccout[j+1]=nametemp;
                int temp=times[j];times[j]=times[j+1];
                times[j+1]=temp;
            }
        }
    }
    for(int i=0;i<10;i++)
    {
        cout<<i+1<<". ";
        if(readeraccout[i]!="")
        {
            cout<<readeraccout[i]<<endl<<" "<<"该读者总借阅次数为:"<<times[i];
        }
        cout<<endl;
    }
}
void book_new_rankingten()
{
    ifstream ifs;ifs.open("Book.txt",ios::in);
    string buf,name="";
    string bookname[10];for(int i=0;i<10;i++){bookname[i]="";}
    string correcttime[10];for(int i=0;i<10;i++){correcttime[i]="";}
    int n=8,key=0,year=0,month=0,day=0,k=3;
    long long newtime1=0,newtime2=0;
    int time[10][3];
    for(int i=0;i<10;i++){for(int j=0;j<3;j++){time[i][j]=0;}}
    while(getline(ifs,buf))
    {
        if(buf=="a"){key=1;continue;}
        if(key==1){n--;}
        if(n==6){name=buf;}
        if(n==1)
        {
            n=8;key=0;year=0;month=0;day=0;newtime1=0;newtime2=0;
            int ws=buf.size();
            for(int i=0;i<ws;i++)
            {
                if(k==3&&buf[i]=='-'){k=2;continue;}
                else if(k==2&&buf[i]=='-'){k=1;continue;}
                if(k==3){year=year*10+(buf[i]-48);}
                else if(k==2){month=month*10+(buf[i]-48);}
                else if(k==1){day=day*10+(buf[i]-48);}
            }k=3;
            int inum=0,minyear=time[0][0],minmonth=time[0][1],minday=time[0][2];
            for(int i=0;i<10;i++)
            {
                if(minyear>time[i][0])
                {
                    inum=i;minyear=time[i][0];minmonth=time[i][1];minday=time[i][2];
                }
                else if(minyear==time[i][0]&&minmonth>time[i][1])
                {
                    inum=i;minyear=time[i][0];minmonth=time[i][1];minday=time[i][2];
                }
                else if(minyear==time[i][0]&&minmonth==time[i][1]&&minday>time[i][2])
                {
                    inum=i;minyear=time[i][0];minmonth=time[i][1];minday=time[i][2];
                }
            }
            newtime1=year*365+month*30+day;
            newtime2=minyear*365+minmonth*30+minday;
            if(newtime1>newtime2)
            {
                time[inum][0]=year;time[inum][1]=month;time[inum][2]=day;
                bookname[inum]=name;correcttime[inum]=buf;
            }
        }
    }ifs.close();
    for(int i=0;i<9;i++)
    {
        for(int j=0;j<9-i;j++)
        {
            newtime1=time[j][0]*365+time[j][1]*30+time[j][2];
            newtime2=time[j+1][0]*365+time[j+1][1]*30+time[j+1][2];
            if(newtime1<newtime2)
            {
                string temp=correcttime[j];correcttime[j]=correcttime[j+1];
                correcttime[j+1]=temp;
                int tempint=time[j][0];time[j][0]=time[j+1][0];
                time[j+1][0]=tempint;
                tempint=time[j][1];time[j][1]=time[j+1][1];
                time[j+1][1]=tempint;
                tempint=time[j][2];time[j][2]=time[j+1][2];
                time[j+1][2]=tempint;
                temp=bookname[j];bookname[j]=bookname[j+1];bookname[j+1]=temp;
            }
        }
    }
    for(int i=0;i<10;i++)
    {
        cout<<i+1<<". ";
        if(bookname[i]!="")
        {
            cout<<bookname[i]<<endl<<" 其最新出版日期是:"<<correcttime[i];
        }
        cout<<endl;
    }
}

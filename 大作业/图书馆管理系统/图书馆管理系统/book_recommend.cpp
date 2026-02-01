#include<iostream>
#include"book_recommend.h"
#include<fstream>
#include<iomanip>
using namespace std;
void recommend(string accout)
{
    int sum=reader_readbooknum(accout);
    if(sum>0)
    {
        string bookname[sum];bookname_extract(accout,bookname);
        string reco_book[3];for(int i=0;i<3;i++){reco_book[i]="";}
        int n=3;
        search_1(reco_book,n,bookname,sum,accout);
        if(n==3)
        {
            cout<<"未收录合适书籍*无法进行有效推荐*本管理员深感抱歉*祝您生活愉快"<<endl;
        }
        else
        {
            cout<<setfill('*')<<setw(24)<<"下列为推荐书籍*****"<<endl;
            for(int i=0;i<3;i++)
            {
                if(reco_book[i]!=""){cout<<"书名： "<<reco_book[i]<<endl;}
            }
        }
    }
    else if(sum==0){cout<<"*由于你没有借阅历史*无法有效推荐*建议先借阅几本书籍*"<<endl;}
}
int reader_readbooknum(string accout)
{
    ifstream ifs;ifs.open("readeraccout.txt",ios::in);
    if(!ifs.is_open())
    {
        cout<<"未知错误"<<endl;return -1;
    }
    string buf;int num=0,key=0,n=3;
    while(getline(ifs,buf))
    {
        if(key==2&&buf=="reader"){break;}
        if(key==2)
        {
            if(n==3){num+=1;}
            n--;
            if(n==0){n=3;}
        }
        if(buf==accout){key=1;}
        if(key==1&&buf=="borrow_eachtime:"){key=2;}
    }
    ifs.close();
    return num;
}
void bookname_extract(string accout,string *a)
{
    ifstream ifs;ifs.open("readeraccout.txt",ios::in);
    string buf;int key=0,n=3,i=0;
    while(getline(ifs,buf))
    {
        if(key==2&&buf=="reader"){break;}
        if(key==2)
        {
            n--;
            if(n==1){a[i]=buf;i+=1;}
            if(n==0){n=3;}
        }
        if(buf=="reader"){getline(ifs,buf);if(buf==accout){
                key=1;}}
        if(key==1&&buf=="borrow_eachtime:"){key=2;}
    }
    ifs.close();
}
void search_1(string *reco_book,int &n0,string *knownbookn,int sum,string knownaccout)
{
    ifstream ifs;ifs.open("readeraccout.txt",ios::in);
    string buf,temp="";
    int key=0,n=3,kaiguan=0;
    while(getline(ifs,buf))
    {
        if(n0<0){break;}
        if(key==2&&buf=="reader"){key=0;n=3;kaiguan=0;temp="";}
        if(key==2)
        {
            n--;
            if(n==1)
            {
                if(kaiguan==1)
                {
                    for(int i=0;i<sum;i++)
                    {
                        if(buf==knownbookn[i]){break;}
                        if(i==sum-1){
                            if(buf!=reco_book[0]&&buf!=reco_book[1]&&buf!=reco_book[2])
                            {reco_book[n0-1]=buf;n0--;}}
                    }
                }
                else if(kaiguan==0)
                {
                    for(int i=0;i<sum;i++)
                    {
                        if(buf==knownbookn[i]){kaiguan=1;break;}
                    }
                    if(temp!=buf&&kaiguan==1){
                    for(int i=0;i<sum;i++)
                    {
                        if(temp==knownbookn[i]){break;}
                        if(i==sum-1){
                            if(temp!=reco_book[0]&&temp!=reco_book[1]&&temp!=reco_book[2])
                            {reco_book[n0-1]=temp;n0--;}}//
                    }}
                }
                temp=buf;
            }
            if(n==0){n=3;}
        }
        if(buf=="reader"&&key==0)
        {
            getline(ifs,buf);if(buf!=knownaccout){key=1;}else{key=0;}
        }
        if(key==1&&buf=="borrow_eachtime:"){key=2;}
    }
    ifs.close();
}

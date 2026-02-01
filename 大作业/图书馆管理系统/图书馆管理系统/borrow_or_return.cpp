#include<iostream>
#include<fstream>
#include<sstream>
#include<string>
#include<string.h>
#include"Book_management.h"
#include"book_searchengine.h"
#include"borrow_or_return.h"
using namespace std;
void book_borrow(string accout,string isbn,string name)
{
    if(name==""){book_beall(isbn,name);}
    if(book_exist(isbn,name))
    {
        if(book_state(isbn,name)==1)
        {
            borrow_accoutchange(accout,isbn,name);
            book_lendtime(isbn,name);
            cout<<"借书成功，祝您阅读愉快!"<<endl;system("pause");
        }
        else{cout<<"该书本已经被借出"<<endl;return;}
    }
    else
    {
        cout<<"不存在该书本"<<endl;
    }
}
void book_return(string isbn,string name)
{
    if(book_exist(isbn,name)){
    ifstream ifs;ifs.open("Book.txt",ios::in);
    ofstream ofs;ofs.open("temp.txt",ios::out);
    string buf;int key=0;
    while(getline(ifs,buf))
    {
        if(key==1)
        {
            if(buf=="be_lend")
            {
                ofs<<"not_lend"<<endl;key=0;continue;
            }
        }
        if(buf==isbn||buf==name){key=1;}
        ofs<<buf<<endl;
    }
    ifs.close();ofs.close();remove("Book.txt");
    rename("temp.txt","Book.txt");
    cout<<"归还成功"<<endl;}
    else{cout<<"不明操作"<<endl;system("pause");}
}
void book_lendtime(string isbn,string name)
{
    ifstream ifs;ifs.open("Book.txt",ios::in);
    ofstream ofs;ofs.open("temp.txt",ios::out);
    string buf;int key=0;
    while(getline(ifs,buf))
    {
        if(key==2)
        {
            int ws=buf.size();int all[ws];
            for(int i=0;buf[i];i++)
            {
                all[i]=buf[i]-48;
            }
            all[ws-1]+=1;
            for(int j=ws-1;j>0;j--)
            {
                if(all[j]>=10){all[j]-=10;all[j-1]+=1;}
            }
            buf="";string number[10]={"1","2","3","4","5","6","7","8","9","10"};
            for(int j=0;j<ws;j++)
            {
                if(all[j]==0){buf+="0";continue;}
                int num=all[j]-1;
                buf+=number[num];
            }
            ofs<<buf<<endl;key=0;continue;
        }
        if(key==1&&buf=="not_lend"){key=2;ofs<<"be_lend"<<endl;continue;}
        if(buf==isbn||buf==name){key=1;}
        ofs<<buf<<endl;
    }
    ifs.close();ofs.close();remove("Book.txt");
    rename("temp.txt","Book.txt");
}
void borrow_accoutchange(string accout,string isbn,string name)
{
    ifstream ifs;ifs.open("readeraccout.txt",ios::in);
    ofstream ofs;ofs.open("temp.txt",ios::out);
    string buf;int key=0;int ws=0;
    string number[10]={"1","2","3","4","5","6","7","8","9","10"};
    if(reader_book_before(accout,isbn,name)){
        while(getline(ifs,buf))
        {
            if(key==1&&buf=="Borrowtimes")
            {
                getline(ifs,buf);ws=buf.size();int all2[ws];
                for(int i=0;i<ws;i++)
                {
                    all2[i]=buf[i]-48;
                }
                buf="";all2[ws-1]+=1;
                for(int i=ws-1;i>0;i--)
                {
                    if(all2[i]>=10){all2[i]-=10;all2[i-1]+=1;}
                }
                for(int j=0;j<ws;j++)
                {
                    if(all2[j]==0){buf+="0";continue;}
                    int num=all2[j]-1;buf+=number[num];
                }
                ofs<<"Borrowtimes"<<endl<<buf<<endl;continue;
            }
            if(key==2)
            {
                ws=buf.size();int all[ws];
                for(int i=0;i<ws;i++)
                {
                    all[i]=buf[i]-48;
                }
                buf="";
                all[ws-1]+=1;
                for(int i=ws-1;i>0;i--)
                {
                    if(all[i]>=10){all[i]-=10;all[i-1]+=1;}
                }
                for(int j=0;j<ws;j++)
                {
                    if(all[j]==0){buf+="0";continue;}
                    int num=all[j]-1;buf+=number[num];
                }
                ofs<<buf<<endl;key=0;continue;
            }
            if(buf==accout){key=1;}
            if(buf==name&&key==1){key=2;}
            ofs<<buf<<endl;
        }
    }
    else
    {
        while(getline(ifs,buf))
        {
            if(key==1&&buf=="Borrowtimes")
            {
                getline(ifs,buf);ws=buf.size();int all2[ws];
                for(int i=0;i<ws;i++)
                {
                    all2[i]=buf[i]-48;
                }
                buf="";all2[ws-1]+=1;
                for(int i=ws-1;i>0;i--)
                {
                    if(all2[i]>=10){all2[i]-=10;all2[i-1]+=1;}
                }
                for(int j=0;j<ws;j++)
                {
                    if(all2[j]==0){buf+="0";continue;}
                    int num=all2[j]-1;buf+=number[num];
                }
                ofs<<"Borrowtimes"<<endl<<buf<<endl;continue;
            }
            if(key==1)
            {
                if(buf=="borrow_eachtime:")
                {
                    ofs<<"borrow_eachtime:"<<endl;
                    ofs<<isbn<<endl<<name<<endl<<"1"<<endl;key=0;continue;
                }
            }
            if(buf==accout){key=1;}
            ofs<<buf<<endl;
        }
    }
    ifs.close();ofs.close();remove("readeraccout.txt");rename("temp.txt","readeraccout.txt");
}
bool reader_book_before(string accout,string isbn,string name)
{
    ifstream ifs;ifs.open("readeraccout.txt",ios::in);
    string buf;int key=0;int result=0;
    while(getline(ifs,buf))
    {
        if(key==1&&buf=="reader"){break;}
        if(buf==accout){key=1;}
        if(key==1)
        {
            if(buf==isbn||buf==name){result=1;}
        }
    }
    if(result==1){return true;}else{return false;}
}

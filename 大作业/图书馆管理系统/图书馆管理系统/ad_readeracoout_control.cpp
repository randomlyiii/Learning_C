#include<iostream>
#include<fstream>
#include<sstream>
#include"ad_readeracoout_control.h"
#include<string>
using namespace std;
void ad_reaccout_delete(string name)
{
    if(ad_readeraccout_exist(name))
    {
        int num=0;ad_readeraccout_num(num);
        if(num>1){
        ifstream inFile;inFile.open("readeraccout.txt",ios::in);
        ofstream outFile;outFile.open("temp.txt",ios::out);
        string buf;int key=0;string temp="reader";
        while(getline(inFile,buf))
        {
            if(key==1&&buf=="reader"){key=0;continue;}
            if(buf=="reader")
            {
                getline(inFile,buf);
                if(buf==name){key=1;continue;}
                else
                {
                    outFile<<temp<<endl;
                }
            }
            if(key==1){continue;}
            outFile<<buf<<endl;
        }
        inFile.close();outFile.close();remove("readeraccout.txt");rename("temp.txt","readeraccout.txt");
        }
        else{
            remove("readeraccout.txt");
            ofstream ofs;ofs.open("readeraccout.txt",ios::out);ofs.close();
        }
        if(!ad_readeraccout_exist(name)){cout<<"账号删除成功"<<endl;return;}
        else{
            ad_reaccout_delete(name);
        }
    }
    else{cout<<"*该账号不存在*"<<endl;return;}
}
void ad_accout_readerkey_renew(string name)
{
    if(ad_readeraccout_exist(name))
    {
    ifstream inFlie;inFlie.open("readeraccout.txt",ios::in);
    ofstream outFile;outFile.open("temp.txt",ios::out);
    string buf;int key=0;
    while(getline(inFlie,buf))
    {
        if(key==1){outFile<<"123456"<<endl;key=0;continue;}
        if(buf==name){key=1;}
        outFile<<buf<<endl;
    }
    inFlie.close();outFile.close();
    remove("readeraccout.txt");
    rename("temp.txt","readeraccout.txt");
       if(!ad_readeraccout_exist(name)){cout<<"重置失败，读者账号数据丢失"<<endl;}
       else{cout<<"账号重置成功"<<endl;}
    }
    else{cout<<"该读者账号不存在"<<endl;}
}
void ad_reader_know(string name)
{
    if(!ad_readeraccout_exist(name)){cout<<"该读者账号不存在"<<endl;}
    else
    {
        ifstream ifs;
        ifs.open("readeraccout.txt",ios::in);int key=0;string buf;int n=4;int i=1;
        while(getline(ifs,buf))
        {
            if(key==2&&buf=="reader"){break;}
            if(buf=="Borrowtimes"){continue;}
            if(key==2&&n==1){cout<<"该书的借阅次数是：";n=3;}
            else if(key==2&&n==2){cout<<"借阅书名：";n-=1;}
            else if(key==2&&n==3){cout<<"借阅第"<<i<<"书的序列号是：";n-=1;i+=1;}
            if(buf==name){key=1;cout<<"该读者账号的密码是："<<endl;continue;}
            if(key==1&&buf=="borrow_eachtime:"){key=2;n=3;continue;}
            //if(key==2&&buf=="reader"){break;}
            if(key==0){continue;}
            cout<<buf<<endl;
            if(key==1&&n==4){cout<<"该用户总的借阅次数是：";n=3;}
        }
        ifs.close();cout<<endl<<"该读者记录加载完毕 "<<endl;
    }
}
void ad_reaccout_change(string name,string newname,string newkey)
{
    if(ad_readeraccout_exist(name))
    {
        int line=2;
        ifstream ifs;ifs.open("readeraccout.txt",ios::in);
        ofstream ofs;ofs.open("temp.txt",ios::out);
        string buf;
        while(getline(ifs,buf))
        {
            if(line==1){ofs<<newkey<<endl;line--;continue;}
            if(buf==name){ofs<<newname<<endl;line--;continue;}
            ofs<<buf<<endl;
        }
        ifs.close();ofs.close();remove("readeraccout.txt");
        rename("temp.txt","readeraccout.txt");
        cout<<"账号重置成功"<<endl;
    }
    else
    {
        cout<<"该读者账号不存在"<<endl;return;
    }
}
bool ad_readeraccout_exist(string name)
{
    ifstream ifs;
    ifs.open("readeraccout.txt",ios::in);int key=0;string buf;
    while(getline(ifs,buf))
    {
        if(buf==name){key=1;break;}
    }
    ifs.close();
    if(key==0)
    {
        return false;
    }
    else{return true;}
}
void ad_readeraccout_num(int &num)
{
    int sum=0;
    ifstream ifs;
    ifs.open("readeraccout.txt",ios::in);
    string buf;
    while(getline(ifs,buf))
    {
        if(buf=="reader"){sum++;}
        if(sum>1){break;}
    }
    num=sum;
    ifs.close();
}

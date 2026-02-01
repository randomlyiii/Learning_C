#include<iostream>
#include<fstream>
#include<sstream>
#include"Book_management.h"
#include"booknumber.h"
using namespace std;
void bookinput_waycheck(string isbn,string bookname,string writer,string press,string date,
               string price,string page,string content)
{
    ifstream ifs;
    ifs.open("Book.txt" ,ios::in);
    if(!ifs.is_open()){book_txt_exist();}
    if(!book_exist(isbn,bookname)){
    ifs.close();
    bookinput(isbn,bookname,writer,press,date,price,page,content);}
    else{ifs.close();cout<<"书本已存在"<<endl;return;}
}
void bookinput(string isbn,string bookname,string writer,string press,string date,
               string price,string page,string content)
{
    ofstream ofs;
    ofs.open("Book.txt",ios::app);
    ofs<<"a"<<endl<<isbn<<endl<<bookname<<endl<<"not_lend"<<endl<<"0"<<endl<<writer<<endl
            <<press<<endl<<date<<endl<<price<<endl
            <<page<<endl<<content<<endl;
    ofs.close();
    if(book_exist(isbn,bookname))
    {
        cout<<"书本添加成功"<<endl;
    }
    else{cout<<"书本添加失败"<<endl;}
}
void bookdelete(string isbn)
{
    int book_num_all=0;numbertake(book_num_all);
    int a_sum=0;
    if(book_num_all==0){cout<<"文件损坏或还未录入书本"<<endl;
            return;}
    if(!book_exist(isbn,"")){cout<<"书本未录入"<<endl;}
    else if(book_num_all==1){bookdelete_one();}
    else{cout<<"正在删除本书"<<endl;
    ifstream inFile;inFile.open("Book.txt",ios::in);
    ofstream outFile;outFile.open("temp.txt",ios::out);
    int key=0;
    string buf;int kaiguan=0;string temp="a";
    while(getline(inFile,buf))
    {
        if(key==1&&buf=="a"){key=0;}
        if(buf=="a")
        {
            getline(inFile,buf);
            if(buf==isbn)
            {
                key=1;continue;
            }
            else{
                outFile<<temp<<endl;
            }
        }
        if(key==1){continue;}
        outFile<<buf<<endl;
    }
    inFile.close();outFile.close();
    remove("Book.txt");rename("temp.txt","Book.txt");
    if(book_exist(isbn,"")){cout<<"书本删除失败"<<endl;}
    else{cout<<"书本已经成功删除"<<endl;}
    }
}
void bookdelete_one()
{
    remove("Book.txt");
    cout<<"书本已经成功删除"<<endl;
    book_txt_exist();
}
bool book_exist(string isbn,string bookname)//文本是否有这书
{
    ifstream ifs;
    ifs.open("Book.txt" ,ios::in);
    int key=0;
    string buf="";
    while(getline(ifs,buf))
    {
        if(buf==isbn||buf==bookname){key=1;break;}
    }
    ifs.close();
    if(key==1){return true;}
    else{return false;}
}
void book_txt_exist()//存储书的文本是否存在,没有则创建
{
    ifstream ifs;
    ifs.open("Book.txt" ,ios::in);
    if(ifs.is_open()){ifs.close();return;}
    else
    {
        ofstream ofs;
        ofs.open("Book.txt",ios::out);
        ofs.close();
    }
}

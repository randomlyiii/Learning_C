#include<iostream>
#include<fstream>
#include<sstream>
#include"book_searchengine.h"
#include"Book_management.h"
using namespace std;
void book_beall(string &isbn,string &name)
{
    ifstream ifs;ifs.open("Book.txt",ios::in);
    string buf;
    if(isbn==""){
        while(getline(ifs,buf))
        {
            isbn=buf;
            getline(ifs,buf);if(buf==name){break;}
        }
    }
    else if(name==""){
        while(getline(ifs,buf))
        {
            if(buf==isbn){
                getline(ifs,buf);name=buf;break;
            }
        }
    }
    ifs.close();
}
int book_state(string isbn,string name)
{
    int key=0;
    ifstream ifs;ifs.open("Book.txt",ios::in);
    string buf;int s=0;
    while(getline(ifs,buf))
    {
        if(buf==isbn||buf==name){key=1;continue;}
        if(key==1&&buf!=name)
        {
            if(buf=="not_lend"){s=1;break;}
            else if(buf=="be_lend"){s=0;break;}
        }
    }
    ifs.close();return s;
}
void book_printing(string isbn,string name)
{
    if(book_exist(isbn,name))
    {
        ifstream ifs;ifs.open("Book.txt",ios::in);
        string buf;
        int lines=0;
        while(getline(ifs,buf))
        {
            lines++;
            if(isbn==""&&buf==name){break;}
            else if(name==""&&buf==isbn){break;}
        }
        ifs.close();
        if(isbn==""){book_print_name(lines);}
        else if(name==""){book_print_num(lines);}
    }
    else
    {
        cout<<"该书不存在"<<endl;
    }
}
void book_print_num(int lines)
{
    ifstream ifs;ifs.open("Book.txt",ios::in);
    string buf;int key=0;
    while(getline(ifs,buf))
    {
        lines--;
        if(lines==0&&key==0){key=1;}
        if(key==1&&buf=="a"){break;}
        if(key==1)
        {
            if(lines==-2){continue;}
            else if(lines==0){
                cout<<"序列号是："<<buf<<endl;
            }
            else if(lines==-1){
                cout<<"书名是："<<buf<<endl;
            }
            else if(lines==-3){
                cout<<"总的借阅次数是："<<buf<<endl;
            }
            else if(lines==-4){
                cout<<"作者是："<<buf<<endl;
            }
            else if(lines==-5){
                cout<<"出版社是："<<buf<<endl;
            }
            else if(lines==-6){
                cout<<"创作日期是："<<buf<<endl;
            }
            else if(lines==-7){
                cout<<"价格是："<<buf<<endl;
            }
            else if(lines==-8){
                cout<<"书籍页数是："<<buf<<endl;
            }
            else if(lines==-9){
                cout<<"主要内容是："<<buf<<endl;
            }
            else{cout<<buf<<endl;}
        }
    }
    ifs.close();
}
void book_print_name(int lines)
{
    ifstream ifs;ifs.open("Book.txt",ios::in);
    string buf;int key=0;string temp;
    while(getline(ifs,buf))
    {
        lines--;
        if(lines==0&&key==0){key=1;}
        if(key==1&&buf=="a"){break;}
        if(key==1)
        {
            if(lines==-1){continue;}
            else if(lines==0){
                cout<<"序列号是："<<temp<<endl;
                cout<<"书名是："<<buf<<endl;
            }
            else if(lines==-2){
                cout<<"总的借阅次数是："<<buf<<endl;
            }
            else if(lines==-3){
                cout<<"作者是："<<buf<<endl;
            }
            else if(lines==-4){
                cout<<"出版社是："<<buf<<endl;
            }
            else if(lines==-5){
                cout<<"创作日期是："<<buf<<endl;
            }
            else if(lines==-6){
                cout<<"价格是："<<buf<<endl;
            }
            else if(lines==-7){
                cout<<"书籍页数是："<<buf<<endl;
            }
            else if(lines==-8){
                cout<<"主要内容是："<<buf<<endl;
            }
            else{cout<<buf<<endl;}
        }
        temp=buf;
    }
    ifs.close();
}


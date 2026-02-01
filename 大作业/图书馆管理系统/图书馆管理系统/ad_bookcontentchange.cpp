#include<iostream>
#include"ad_bookcontentchange.h"
#include"book_searchengine.h"
#include<fstream>
#include<string>
#include<string.h>
using namespace std;
void book_change_weychoice(string choice,string isbn,string name,string newcontent)
{
    if(isbn==""){book_beall(isbn,name);}
    else if(name==""&&choice=="2"){book_beall(isbn,name);}
    if(choice=="1"){book_change_isbn(newcontent,isbn);}
    else if(choice=="2"){book_change_name(newcontent,name);}
    else if(choice=="3"){book_change_state(isbn);}
    else if(choice=="4"){book_change_num(newcontent,isbn);}
    else if(choice=="5"){book_change_writer(newcontent,isbn);}
    else if(choice=="6"){book_change_press(newcontent,isbn);}
    else if(choice=="7"){book_change_date(newcontent,isbn);}
    else if(choice=="8"){book_change_price(newcontent,isbn);}
    else if(choice=="9"){book_change_page(newcontent,isbn);}
    else if(choice=="10"){book_change_content(newcontent,isbn);}
}
void book_change_isbn(string isbn,string oldisbn)
{
    ifstream ifs;ifs.open("Book.txt",ios::in);
    ofstream ofs;ofs.open("temp.txt",ios::out);
    string buf;int key=0;
    while(getline(ifs,buf))
    {
        if(buf==oldisbn){ofs<<isbn<<endl;continue;}
        ofs<<buf<<endl;
    }ifs.close();ofs.close();remove("Book.txt");
    rename("temp.txt","Book.txt");
}
void book_change_name(string name,string oldname)
{
    ifstream ifs;ifs.open("Book.txt",ios::in);
    ofstream ofs;ofs.open("temp.txt",ios::out);
    string buf;int key=0;
    while(getline(ifs,buf))
    {
        if(buf==oldname){ofs<<name<<endl;continue;}
        ofs<<buf<<endl;
    }ifs.close();ofs.close();remove("Book.txt");
    rename("temp.txt","Book.txt");
}
void book_change_state(string oldisbn)
{
    ifstream ifs;ifs.open("Book.txt",ios::in);
    ofstream ofs;ofs.open("temp.txt",ios::out);
    string buf;int key=0;int lines=3;
    while(getline(ifs,buf))
    {
        if(lines==1&&key==1)
        {
            if(buf=="not_lend"){ofs<<"be_lend"<<endl;}
            else{ofs<<"not_lend"<<endl;}
            lines=-1;key=0;continue;
        }
        if(buf==oldisbn){key=1;}
        if(key==1&&lines>=0){lines--;}
        ofs<<buf<<endl;
    }ifs.close();ofs.close();remove("Book.txt");
    rename("temp.txt","Book.txt");
}
void book_change_num(string num,string oldisbn)
{
    ifstream ifs;ifs.open("Book.txt",ios::in);
    ofstream ofs;ofs.open("temp.txt",ios::out);
    string buf;int key=0;int lines=4;
    while(getline(ifs,buf))
    {
        if(lines==1&&key==1)
        {
            ofs<<num<<endl;lines=-1;key=0;continue;
        }
        if(buf==oldisbn){key=1;}
        if(key==1&&lines>=0){lines--;}
        ofs<<buf<<endl;
    }ifs.close();ofs.close();remove("Book.txt");
    rename("temp.txt","Book.txt");
}
void book_change_writer(string writer,string oldisbn)
{
    ifstream ifs;ifs.open("Book.txt",ios::in);
    ofstream ofs;ofs.open("temp.txt",ios::out);
    string buf;int key=0;int lines=5;
    while(getline(ifs,buf))
    {
        if(lines==1&&key==1)
        {
            ofs<<writer<<endl;lines=-1;key=2;continue;
        }
        if(buf==oldisbn&&key==0){key=1;}
        if(key==1&&lines>0){lines--;}
        ofs<<buf<<endl;
    }ifs.close();ofs.close();remove("Book.txt");
    rename("temp.txt","Book.txt");
}
void book_change_press(string press,string oldisbn)
{
    ifstream ifs;ifs.open("Book.txt",ios::in);
    ofstream ofs;ofs.open("temp.txt",ios::out);
    string buf;int key=0;int lines=6;
    while(getline(ifs,buf))
    {
        if(lines==1&&key==1)
        {
            ofs<<press<<endl;key=2;continue;
        }
        if(buf==oldisbn){key=1;}
        if(key==1&&lines>=0){lines--;}
        ofs<<buf<<endl;
    }ifs.close();ofs.close();remove("Book.txt");
    rename("temp.txt","Book.txt");
}
void book_change_date(string date,string oldisbn)
{
    ifstream ifs;ifs.open("Book.txt",ios::in);
    ofstream ofs;ofs.open("temp.txt",ios::out);
    string buf;int key=0;int lines=7;
    while(getline(ifs,buf))
    {
        if(lines==1&&key==1)
        {
            ofs<<date<<endl;key=2;continue;
        }
        if(buf==oldisbn){key=1;}
        if(key==1&&lines>=0){lines--;}
        ofs<<buf<<endl;
    }ifs.close();ofs.close();remove("Book.txt");
    rename("temp.txt","Book.txt");
}
void book_change_price(string price,string oldisbn)
{
    ifstream ifs;ifs.open("Book.txt",ios::in);
    ofstream ofs;ofs.open("temp.txt",ios::out);
    string buf;int key=0;int lines=8;
    while(getline(ifs,buf))
    {
        if(lines==1&&key==1)
        {
            ofs<<price<<endl;key=2;continue;
        }
        if(buf==oldisbn){key=1;}
        if(key==1&&lines>=0){lines--;}
        ofs<<buf<<endl;
    }ifs.close();ofs.close();remove("Book.txt");
    rename("temp.txt","Book.txt");
}
void book_change_page(string page,string oldisbn)
{
    ifstream ifs;ifs.open("Book.txt",ios::in);
    ofstream ofs;ofs.open("temp.txt",ios::out);
    string buf;int key=0;int lines=9;
    while(getline(ifs,buf))
    {
        if(lines==1&&key==1)
        {
            ofs<<page<<endl;lines=-1;key=2;continue;
        }
        if(buf==oldisbn){key=1;}
        if(key==1&&lines>=0){lines--;}
        ofs<<buf<<endl;
    }ifs.close();ofs.close();remove("Book.txt");
    rename("temp.txt","Book.txt");
}
void book_change_content(string content,string oldisbn)
{
    ifstream ifs;ifs.open("Book.txt",ios::in);
    ofstream ofs;ofs.open("temp.txt",ios::out);
    string buf;int key=0;int lines=10;
    while(getline(ifs,buf))
    {
        if(lines<=1&&key==1)
        {
            if(buf=="a"){key=0;ofs<<"a"<<endl;continue;}
            if(lines==1){lines=-1;ofs<<content<<endl;}
            continue;
        }
        if(buf==oldisbn){key=1;}
        if(key==1&&lines>0){lines--;}
        ofs<<buf<<endl;
    }ifs.close();ofs.close();remove("Book.txt");
    rename("temp.txt","Book.txt");
}
bool content_allnum(string content)
{
    int num=content.size();int sum=0;
    for(int i=0;content[i];i++)
    {
        if(content[i]>='0'&&content[i]<='9'){sum++;}
        else{break;}
    }
    if(sum==num){return true;}else{return false;}
}
bool content_price(string content)
{
    int num=content.size();int sum=0,key=0;
    int sum2=0;
    for(int i=0;content[i];i++)
    {
        if(sum2>2){break;}
        if(content[i]>='0'&&content[i]<='9'){sum++;if(key==1){sum2++;}         }
        else if(content[i]=='.'&&key==0){sum++;key=1;}
    }
    if(sum2>2){return false;}
    else if(sum==num&&key==0){return true;}
    else if(sum==num&&key==1){return true;}
    else{return false;}
}

bool content_date(string content)
{
    int num=content.size(),sum=0;
    for(int i=0;content[i];i++)
    {
        if(content[i]>='0'&&content[i]<='9'){sum++;}
        else if(content[i]=='-'){sum++;}
    }
    if(num==4&&sum==num){return true;}
    else if(num==7&&num==sum)
    {
        if(content[5]>='1'&&content[6]>'2'){return false;}else{return true;}
    }
    else if(num==10&&num==sum)
    {
        if(content[5]>='1'&&content[6]>'2'){return false;}
        else if(content[8]>='3'&&content[9]>'1'){return false;}
        else{return true;}
    }
    else{return false;}
}

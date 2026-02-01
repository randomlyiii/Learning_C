#include<iostream>
#include<fstream>
#include"reader_readhistory.h"
using namespace std;
void reader_readhistory(string accout)
{
    ifstream ifs;ifs.open("readeraccout.txt",ios::in);
    if(!ifs.is_open())
    {
        cout<<"查阅失败！请重新查阅"<<endl;return;
    }
    string buf;
    int n2=4;int key=0;int i=1;
    while(getline(ifs,buf))
    {
        if(key==1&&buf=="reader"){break;}
        if(n2==1){cout<<"你借阅这本书的次数是:";n2=3;}
        else if(n2==2){cout<<"这本书书名是:";n2-=1;}
        else if(n2==3){cout<<"**你借阅记录中的的第"<<i<<"本书序列号是:";n2-=1;i++;}
        if(key==1&&buf=="borrow_eachtime:"){n2=3;continue;}
        if(buf=="Borrowtimes"&&key==1){n2=-1;cout<<"您的总借书次数为:";continue;}
        if(buf==accout){key=1;}
        //if(key==1&&buf=="reader"){break;}
        if(n2>3){continue;}
        cout<<buf<<endl;
        if(n2==-1){n2=4;}
    }
    if(i==1)
    {
        cout<<"您未借阅过书籍"<<endl;
    }
    ifs.close();cout<<endl;
}

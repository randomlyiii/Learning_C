#include<iostream>
#include<fstream>
#include<sstream>
#include<string>
#include<string.h>
#include "reader.h"
using namespace std;
bool read_exist(string accout)
{
    ifstream ifs;
    ifs.open("readeraccout.txt",ios::in);
    string buf;int key=0;
    while(getline(ifs,buf))
    {
        if(buf=="reader"){ getline(ifs,buf); if(buf==accout){
                key=1;break;}}
    }
    ifs.close();
    if(key==1){return true;}else{return false;}
}
void read_register(string accout,string key)
{
        if(!read_exist(accout)){
        ofstream fs;
        fs.open("readeraccout.txt",ios::app);
        fs<<"reader"<<endl<<accout<<endl<<key<<endl<<"Borrowtimes"<<endl<<"0"<<endl;
        fs<<"borrow_eachtime:"<<endl;
        fs.close();}
        else{cout<<"This accout has been existing!"<<endl;}
}
int log_in(string accout,string key)
{
    ifstream ifs;
    ifs.open("readeraccout.txt",ios::in);
    string buf;
    int k=0;
    while(getline(ifs,buf))
    {
        if(buf==accout&&k==0){k=2;continue;}
        if(k==2&&buf==key){k=1;break;}
    }
    ifs.close();
    return k;
}
void reader_accout_txt_exist()
{
    ifstream ifs;
    ifs.open("readeraccout.txt",ios::in);
    if(!ifs.is_open())
    {
        ofstream ofs;
        ofs.open("readeraccout.txt",ios::out);
        ofs.close();
    }
    else{ifs.close();}
}
void reader_accout_renewkey(string accout,string newkey)
{
    ifstream ifs;ifs.open("readeraccout.txt",ios::in);
    ofstream ofs;ofs.open("temp.txt",ios::out);
    string buf;int key=0;
    while(getline(ifs,buf))
    {
        if(key==1){ofs<<newkey<<endl;key=0;continue;}
        if(buf==accout){key=1;}
        ofs<<buf<<endl;
    }
    ifs.close();ofs.close();remove("readeraccout.txt");
    rename("temp.txt","readeraccout.txt");
}

bool reader_accout_aallnumber(string accout)
{
    int key=0;int num=accout.size();
    for(int i=0;accout[i];i++)
    {
        if(accout[i]>='0'&&accout[i]<='9'){key++;}
    }
    if(num==key){return true;}else{return false;}
}
int reader_key_legal(string content)
{
    int key=0;int num=content.size();
    if(num>20){return 2;}else if(num==0){return 4;}else if(num<8){return 5;}
    int sum=0,sum2=0;
    for(int i=0;content[i];i++)
    {
        if(content[i]>='!'&&content[i]<='~'){if(content[i]>='0'&&content[i]<='9'){sum++;}
        else if(content[i]>='a'&&content[i]<='z'){sum2++;}else if(content[i]>='A'&&content[i]<='Z'){sum2++;}   }
        else{key=1;break;}
    }
    if(sum==0){return 7;}
    else if(sum2==num){return 6;}else if(sum==num){return 3;}
    else if(key==1){return 0;}else{return 1;}
}

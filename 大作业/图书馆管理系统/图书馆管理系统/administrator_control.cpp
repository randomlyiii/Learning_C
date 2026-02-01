#include<iostream>
#include<fstream>
#include"administrator_control.h"
using namespace std;
void test_ad_key_change(string &change_key)//改密码
{
    ofstream ofs;
    ofs.open("administrator_key.txt",ios::trunc | ios::out);
    ofs<<change_key<<endl;
    ofs.close();
}

void test_key_extract(string &keycorrect)//提取正确密码
{
    ifstream ifs;
    ifs.open("administrator_key.txt",ios::out | ios::binary);
    if( !ifs.is_open() )
    {
        cout<<"文件打开失败"<<endl;
        return;
    }
    getline(ifs,keycorrect);
    ifs.close();
}

void test_key_save()//存储初始密码
{
    ofstream ofs;
    ofs.open("administrator_key.txt",ios::trunc | ios::out);
    ofs<<"741852963"<<endl;
    ofs.close();
}

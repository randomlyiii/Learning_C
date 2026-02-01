#include<iostream>
#include<fstream>
using namespace std;
void numbertake(int &num)
{
    int sum=0;
    ifstream ifs;
    ifs.open("Book.txt" ,ios::in);
    if( !ifs.is_open() ){return;}
    string buf;
    while(getline(ifs,buf))
    {
        if(buf=="a"){sum+=1;}
    }
    ifs.close();
    num=sum;
}

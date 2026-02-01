#include<iostream>
#include"fuzzysearch.h"
#include<fstream>
#include"book_searchengine.h"
using namespace std;
void book_search_press(string press)
{
    ifstream ifs;ifs.open("Book.txt",ios::in);
    int sum=0;string buf;
    while(getline(ifs,buf))
    {
        if(buf==press){sum++;}
    }
    ifs.close();
    if(sum==0)
    {
        cout<<"未收录该出版社相关书籍"<<endl;return;
    }
    else
    {
        cout<<"系统正在处理中"<<endl;ifstream ifs;ifs.open("Book.txt",ios::in);
        string temp,temp2;string bookisbn[sum];int key=0;int inum=0;
        string bookname[sum];
        while(getline(ifs,buf))
        {
            if(buf=="a"){key=1;continue;};
            if(key==1){
            temp=buf;
            getline(ifs,buf);temp2=buf;
            getline(ifs,buf);getline(ifs,buf);getline(ifs,buf);getline(ifs,buf);
            if(buf==press)
                {bookisbn[inum]=temp;bookname[inum]=temp2;inum+=1;}key=0;
            if(inum==sum){break;}
            }
        }
        ifs.close();
        for(int i=0;i<sum-1;i++)
        {
            for(int j=0;j<sum-1-i;j++)
            {
                if(bookname[j]>bookname[j+1])
                {
                    temp=bookisbn[j];bookisbn[j]=bookisbn[j+1];bookisbn[j+1]=temp;
                    temp=bookname[j];bookname[j]=bookname[j+1];bookname[j+1]=temp;
                }
            }
        }
        inum=0;int page=0;int t=1;
        if(sum%2==0){page=sum/2;}
        else{page=(sum+1)/2;}
        cout<<"正在打印结果"<<endl;system("pause");system("cls");
        for(int i=0;i<sum;i++)
        {
            cout<<"搜索结果的第"<<i+1<<"本书"<<endl;
            book_printing(bookisbn[i],"");cout<<endl;
            if(i%2!=0)
            {
                cout<<"页数:"<<t<<"/"<<page<<endl;t+=1;system("pause");system("cls");
            }
        }
        system("pause");system("cls");
    }
}
void book_search_writer(string writer)
{
    ifstream ifs;ifs.open("Book.txt",ios::in);
    int sum=0;string buf;
    while(getline(ifs,buf))
    {
        if(buf==writer){sum++;}
    }
    ifs.close();
    if(sum==0)
    {
        cout<<"未收录该作者相关书籍"<<endl;return;
    }
    else
    {
        ifstream ifs;ifs.open("Book.txt",ios::in);
        string temp,temp2;
        string bookisbn[sum],bookname[sum];
        int key=0,inum=0;
        while(getline(ifs,buf))
        {
            if(buf=="a"){key=1;continue;}
            if(key==1)
            {
                temp=buf;
                getline(ifs,buf);temp2=buf;
                getline(ifs,buf);getline(ifs,buf);getline(ifs,buf);
                if(buf==writer)
                {
                    bookisbn[inum]=temp;bookname[inum]=temp2;inum+=1;
                }
                key=0;
                if(inum==sum){break;}
            }
        }
        ifs.close();
        for(int i=0;i<sum-1;i++)
        {
            for(int j=0;j<sum-1-i;j++)
            {
                if(bookname[j]>bookname[j+1])
                {
                    temp=bookisbn[j];bookisbn[j]=bookisbn[j+1];bookisbn[j+1]=temp;
                    temp=bookname[j];bookname[j]=bookname[j+1];bookname[j+1]=temp;
                }
            }
        }
        inum=0;int page=0;int t=1;
        if(sum%2==0){page=sum/2;}
        else{page=(sum+1)/2;}
        cout<<"正在打印结果"<<endl;system("pause");system("cls");
        for(int i=0;i<sum;i++)
        {
            cout<<"搜索结果的第"<<i+1<<"本书"<<endl;
            book_printing(bookisbn[i],"");cout<<endl;
            if(i%2!=0)
            {
                cout<<"页数:"<<t<<"/"<<page<<endl;t+=1;system("pause");system("cls");
            }
        }
        system("pause");system("cls");
    }
}

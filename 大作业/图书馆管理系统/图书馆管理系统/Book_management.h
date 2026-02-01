#ifndef BOOK_MANAGEMENT_H_INCLUDED
#define BOOK_MANAGEMENT_H_INCLUDED



#endif // BOOK_MANAGEMENT_H_INCLUDED
#include<iostream>
#include<fstream>
#include<sstream>
using namespace std;
bool book_exist(string isbn,string bookname);
void book_txt_exist();
void bookinput_waycheck(string isbn,string bookname,string writer,string press,string date,
               string price,string page,string content);
void bookinput(string isbn,string bookname,string writer,string press,string date,
               string price,string page,string content);
void bookdelete(string isbn);
void bookdelete_one();

#ifndef AD_BOOKCONTENTCHANGE_H_INCLUDED
#define AD_BOOKCONTENTCHANGE_H_INCLUDED



#endif // AD_BOOKCONTENTCHANGE_H_INCLUDED
#include<iostream>
using namespace std;
void book_change_weychoice(string choice,string isbn,string name,string newcontent);
void book_change_isbn(string isbn,string oldisbn);
void book_change_name(string name,string oldname);
void book_change_state(string oldisbn);
void book_change_num(string num,string oldisbn);
void book_change_writer(string writer,string oldisbn);
void book_change_press(string press,string oldisbn);
void book_change_date(string date,string oldisbn);
void book_change_price(string price,string oldisbn);
void book_change_page(string page,string oldisbn);
void book_change_content(string content,string oldisbn);
bool content_allnum(string content);
bool content_price(string content);
bool content_date(string content);

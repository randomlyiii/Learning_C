#ifndef BOOK_SEARCHENGINE_H_INCLUDED
#define BOOK_SEARCHENGINE_H_INCLUDED



#endif // BOOK_SEARCHENGINE_H_INCLUDED
#include<iostream>
using namespace std;
int book_state(string isbn,string name);//1未被借走0被借走
void book_printing(string isbn,string name);
void book_print_num(int lines);
void book_print_name(int lines);
void book_beall(string &isbn,string &name);

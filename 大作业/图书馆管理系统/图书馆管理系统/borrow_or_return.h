#ifndef BORROW_OR_RETURN_H_INCLUDED
#define BORROW_OR_RETURN_H_INCLUDED



#endif // BORROW_OR_RETURN_H_INCLUDED
#include<iostream>
using namespace std;
void book_borrow(string accout,string isbn,string name);
void book_return(string isbn,string name);
void book_lendtime(string isbn,string name);
void borrow_accoutchange(string accout,string isbn,string name);
bool reader_book_before(string accout,string isbn,string name);

#ifndef READER_H_INCLUDED
#define READER_H_INCLUDED



#endif // READER_H_INCLUDED
#include<iostream>
#include<fstream>
using namespace std;
void read_register(string accout,string key);
int log_in(string accout,string key);
bool read_exist(string accout);
void reader_accout_txt_exist();
void reader_accout_renewkey(string accout,string newkey);
bool reader_accout_aallnumber(string accout);
int reader_key_legal(string content);

#include<iostream>
#include"administrator.h"
#include"administrator_control.h"
using namespace std;
bool administrator_key(string key)
{
    string a="";
    key_extract(a);
    if(a==key){return true;}
    else{return false;}
}
void key_change(string &change_key)
{
    test_ad_key_change(change_key);
}
void key_extract(string &keycorrect)
{
    test_key_extract(keycorrect);
}
void key_save_returnzero()
{
    test_key_save();
}
bool key_administrator_system(string key)
{
    if(key=="654321"){return true;}else{return false;}
}

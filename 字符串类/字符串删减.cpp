#include <iostream>
using namespace std;
#include<string>
#include<algorithm>

int main(){
    string s = "Hello world!";
    s.erase(7, 3);//7 the place of the erase start;3 the number of the erased char
    cout << s << endl;
    s = "Hello world!";
    size_t pos = s.find('!');
    s.erase(pos, 1);
    cout << s << endl;
    s = "Hello world!";
    pos = 1;
    s.erase(pos, 1);
    cout << s << endl;

    string str = "  Hello, \tWorld!  ";
    cout << str << endl;

    // É¾³ýËùÓÐ¿Õ°××Ö·û
    str.erase( remove_if(str.begin(), str.end(), ::isspace), str.end() );//erase the ' ' and '\t'

    cout << str << endl;  // Êä³ö£ºHello,World!
}

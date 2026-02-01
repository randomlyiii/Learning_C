#include<iostream>
using namespace std;
#include<string>
//1.≤È’“

void test01()
{
    string str1 = "abcdefg";

    int pos = str1.find("de");
    if(pos == -1)
    {
        cout<<"Œ¥’“µΩ◊÷∑˚¥Æ"<<endl;
    }
    else
    {
        cout<<"’“µΩ◊÷∑˚¥Æpos = "<<pos<<endl;
    }

    //rfind ∫Õ find«¯±
    //rfind¥””“Õ˘◊Û≤È’“   find¥”◊ÛÕ˘”“≤È’“
    pos = str1.rfind("de");
    cout<<"pos = "<<pos<<endl;

    str1+="de";   //abcdefgde
    pos = str1.rfind("de");
    cout<<"pos = "<<pos<<endl;
}

//ÃÊªª
void test02()
{
    string str1 = "abcdefg";

    str1.replace(1,3,"1111");//Ω´ "bcd" ÃÊªªŒ™ "1111"
    //ÃÊªªø™ ºŒª÷√£¨ÃÊªªµÙµƒ◊÷∑˚¥Æ∏ˆ ˝£¨–Ë“™ÃÊªªµƒ◊÷∑˚¥Æ
    cout<<"str1 = "<<str1<<endl;
}
int main()
{
    test02();
}

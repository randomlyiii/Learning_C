#include<iostream>
using namespace std;
#include<string>


void test01()
{
    string str1 = "我";

    str1+="爱玩游戏";

    cout<<"str1 = "<<str1<<endl;

    str1+=":";
    cout<<"str1 = "<<str1<<endl;

    string str2 = "LOL DNF";

    str1+=str2;
    cout<<"str1 = "<<str1<<endl;


    string str3 = "I";
    str3.append(" Love ");
    cout<<"str3 = "<<str3<<endl;

    str3.append("game:abcde",5);
    cout<<"str3 = "<<str3<<endl;

    //str3.append(str2);
    //str3.append(str2,0,7);  // .append(字符串，开始，个数);
    str3.append(str2,4,3);//只截取DNF
    cout<<"str3 = "<<str3<<endl;
}
int main()
{
    test01();
}

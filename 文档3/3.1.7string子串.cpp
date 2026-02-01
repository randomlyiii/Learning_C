#include<iostream>
using namespace std;
#include<string>

void test01()
{
    string str = "hello";

    string subStr = str.substr(1,3);//截取开始位置，截取个数
    cout<<"subStr = "<<subStr<<endl;
}

//实用操作
void test02()
{
    string email = "hello@sina.com";

    //从邮件地址中 获取 用户信息

    int pos = email.find("@");
    string usrName = email.substr(0,pos);
    cout<<"usrname = "<<usrName<<endl;
}
int main()
{
    test02();
}

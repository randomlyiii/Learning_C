#include<iostream>
using namespace std;
#include<string>

void test01()
{
    string str = "hello";
    cout<<"str = "<<str<<endl;

    //插入
    str.insert(1,"111");
    cout<<"插入“111”后 str = "<<str<<endl;

    //删除
    str.erase(1,3);
    cout<<"删除三个字符后 str = "<<str<<endl;
}
int main()
{
    test01();
}

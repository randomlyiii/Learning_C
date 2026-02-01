#include<iostream>
using namespace std;
#include<string>

void test01()
{
    string str1 = "hello";

    //cout<<"str1 = "<<str1<<endl;
    //1.通过[]访问单个字符
    for(int i=0;i<str1.size();i++)
    {
        cout<<str1[i];
    }cout<<endl;

    //2.通过at访问单个字符
    for(int i=0;i<str1.size();i++)
    {
        cout<<str1.at(i);
    }cout<<endl;

    //修改
    str1[0] = 'x';
    cout<<"str = "<<str1<<endl;

    str1.at(0) = 'h';
    cout<<"str = "<<str1<<endl;

}
int main()
{
    test01();
}

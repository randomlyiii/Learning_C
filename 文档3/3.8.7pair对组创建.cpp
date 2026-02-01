#include<iostream>
using namespace std;
#include<string>

//成对出现的数据，利用对组可以返回两个数据
void test01()
{
    //第一种创建方式
    pair<string ,int > p ( string("Tom"), 20 );
    cout<<"姓名："<<p.first<<" 年龄："<<p.second<<endl;

    //第二种方式
    pair<string, int> p2 = make_pair("Tom",20);
    cout<<"姓名："<<p2.first<<" 年龄："<<p2.second<<endl;
}
int main()
{
    test01();
}

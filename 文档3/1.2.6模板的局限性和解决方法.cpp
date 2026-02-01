#include<iostream>
#include<string>
using namespace std;
//函数模板遇到某别特定数据类型，要具体化来特殊实现
class Person
{
public:
    Person(string name,int age)
    {
        this->m_Name=name;this->m_Age=age;
    }
    string m_Name;
    int m_Age;
};
//对比两个数据是否相等的函数
template<class T>
bool myCompare(T &a,T &b)
{
    if(a==b){return true;}else{return false;}
}
//利用具体化Person的版本失败了，具体化会优先调用
template<>
bool myCompare(Person &a,Person &b)
{
    if(a.m_Name==b.m_Name&&a.m_Age==b.m_Age){return true;}else{return false;}
}

void test()
{
    int a=10,b=10;
    if(myCompare(a,b)){cout<<"a==b"<<endl;}else{cout<<"a!=b"<<endl;}

    Person p1("Tom",10);Person p2("Tom",10);
    if(myCompare(p1,p2)){cout<<"p1==p2"<<endl;}else{cout<<"p1!=p2"<<endl;}
}
int main()
{
   test();
}

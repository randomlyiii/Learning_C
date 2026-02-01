#include<iostream>
using namespace std;
#include<algorithm>
#include<vector>

class GreaterFive
{
public:
    bool operator()(int val)
    {
        return val > 5;
    }
};
void test01()
{
    vector<int>v;
    for(int i = 0; i < 10; i++)
        v.push_back(i);

    vector<int>::iterator it = find_if(v.begin(), v.end(), GreaterFive());

    if(it == v.end())
        cout<<"未找到"<<endl;
    else
        cout<<"找到了大于数字5的数字："<< *it <<endl;
}

class Person
{
public:
    Person(string name, int age)
    {
        this->m_Age = age; this->m_Name = name;
    }
    string m_Name;
    int m_Age;
};

class Greater20
{
public:
    bool operator()(Person &p)
    {
        return p.m_Age > 20;
    }
};
void test02()
{
    vector<Person>v;

    Person p1("aaa", 10); v.push_back(p1);
    Person p2("bbb", 20); v.push_back(p2);
    Person p3("ccc", 30); v.push_back(p3);
    Person p4("ddd", 40); v.push_back(p4);

    vector<Person>::iterator it = find_if(v.begin(), v.end(), Greater20());

    if(it == v.end())
        cout<<"未找到"<<endl;
    else
        cout<<"找到年龄大于20的人，姓名："<<(*it).m_Name<<endl;
}
int main()
{
    test02();
}

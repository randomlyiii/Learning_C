#include<iostream>
using namespace std;
#include<algorithm>
#include<vector>
//search for 迭代器，if does't，返回结束的迭代器

void test01()
{
    vector<int>v;
    for( int i = 0 ; i < 10; i++)
        v.push_back(i);
    //search for the element '5'
    vector<int>::iterator it = find(v.begin(), v.end(), 5);
    if(it == v.end())
        cout<<"未找到"<<endl;
    else
        cout<<"找到了"<<endl;
}

class Person
{
public:
    Person(string name, int age)
    {
        this->m_Name = name; this->m_Age = age;
    }

    //重载== 底层find知道如何对比Person数据类型
    bool operator == (const Person &p)
    {
        if(this->m_Age == p.m_Age && this->m_Name == p.m_Name)
            return true;
        else
            return false;
    }
    string m_Name;
    int m_Age;
};

void test02()
{
    vector<Person> v;
    Person p1("aaa", 10); v.push_back(p1);
    Person p2("bbb", 20); v.push_back(p2);
    Person p3("ccc", 30); v.push_back(p3);
    Person p4("ddd", 40); v.push_back(p4);

    vector<Person>::iterator it = find(v.begin(), v.end(), p2);
    if(it == v.end())
        cout<<"未找到"<<endl;
    else
    {
        cout<<"找到元素 姓名："<< (*it).m_Name <<" 年龄："<< it->m_Age<<endl;
    }
}
int main()
{
    test02();
}

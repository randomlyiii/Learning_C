#include<iostream>
using namespace std;
#include<set>

void printSet(const set<int>&s)
{
    for(set<int>::const_iterator it=s.begin(); it!=s.end(); it++)
    {
        cout<<*it<<" ";
    }
    cout<<endl;
}

void test01()
{
    set<int>s1;

    //插入
    s1.insert(10);
    s1.insert(20);
    s1.insert(30);
    s1.insert(40);

    set<int>::iterator pos = s1.find(300);

    if(pos!=s1.end())
    {
        cout<<"查找到该元素"<<endl;
    }
    else
    {
        cout<<"未查找到该元素"<<endl;
    }
}

void test02()
{
    set<int>s1;

    //插入
    s1.insert(10);
    s1.insert(20);
    s1.insert(30);
    s1.insert(40);

    //统计30的个数
    int num = s1.count(30);
    cout<<"num = "<<num<<endl;//对于set而言，只有 0 或 1
}
int main()
{
    test02();
}

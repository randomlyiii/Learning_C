#include<iostream>
using namespace std;
#include<set>

void printSet(const set<int>&s)
{
    for(set<int>::const_iterator it=s.begin(); it!=s.end(); it++)
    {
        cout<<(*it)<<" ";
    }
    cout<<endl;
}
void test01()
{
    set<int>s1;

    s1.insert(10);
    s1.insert(40);
    s1.insert(20);
    s1.insert(30);

    if(s1.empty())
    {
        cout<<"该容器为空"<<endl;
    }
    else
    {
        cout<<"该容器不为空"<<endl;
        cout<<"该容器大小为："<<s1.size()<<endl;
    }

    set<int>s2;
    s2.insert(100);
    s2.insert(200);
    s2.insert(300);
    s2.insert(400);

    cout<<"-------------------------------"<<endl<<"交换前："<<endl;
    printSet(s1); printSet(s2);

    s1.swap(s2);

    cout<<"交换后："<<endl;
    printSet(s1); printSet(s2);
}
int main()
{
    test01();
}

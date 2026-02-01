#include<iostream>
using namespace std;
#include<deque>

void printDeque(deque<int>&d)
{
    for(deque<int>::const_iterator it=d.begin(); it!=d.end(); it++)
    {
        cout<<*it<<" ";
    }
    cout<<endl;
}
void test01()
{
    deque<int>d;
    d.push_back(10);
    d.push_back(20);
    d.push_back(30);
    d.push_front(100);
    d.push_front(200);
    d.push_front(300);
    printDeque(d);

    //通过[]遍历
    for(int i=0;i<d.size();i++)
    {
        cout<<d[i]<<" ";
    }cout<<endl;

    //通过at
    for(int i=0;i<d.size();i++)
    {
        cout<<d.at(i)<<" ";
    }cout<<endl;

    cout<<"第一个元素为："<<d.front()<<endl;
    cout<<"最后一个元素为："<<d.back()<<endl;
}
int main()
{
    test01();
}

#include<iostream>
using namespace std;
#include<map>

void printMap(map<int,int>&m)
{
    for(map<int,int>::iterator it=m.begin(); it!=m.end(); it++)
    {
        cout<<"key = "<<it->first<<" value = "<<(*it).second<<endl;
    }
    cout<<endl;
}
void test01()
{
    map<int,int>m;
    m.insert( make_pair(1, 10) );
    m.insert( make_pair(2, 20) );
    m.insert( make_pair(3, 30) );

    map<int,int>::iterator pos = m.find(3);

    if(pos != m.end())
        cout<<"查到了元素 key = "<<(*pos).first<<" value = "<<pos->second<<endl;
    else
        cout<<"未找到元素"<<endl;

    //统计 对于map而言 只有一个或没有
    //multimap中才可能 大于1，且迭代器连续
    int num = m.count(3);
    cout<<"num = "<<num<<endl;

}
int main()
{
    test01();
}

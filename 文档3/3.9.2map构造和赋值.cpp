#include<iostream>
using namespace std;
#include<map>

/*
简介：
--map所有元素都是pair
--pair中第一个元素为key（赋值），起到索引作用，第二个元素为value（实值）
--所有元素都会根据元素的赋值自动排序

优点：
--可以根据key值快速找到value值

map和multimap区别：
--map不允许容器中有重复的key值
*/

void printMap(map<int, int>& m)
{
    for(map<int, int>::iterator it=m.begin(); it!=m.end(); it++)
    {
        cout<<"key = "<<(*it).first<<" value = "<< it->second<<endl;
    }
    cout<<endl;
}
void test01()
{
    map<int, int> m;

    m.insert( pair<int,int>(1, 10) );
    m.insert( pair<int,int>(2, 20) );
    m.insert( pair<int,int>(3, 30) );
    m.insert( pair<int,int>(4, 40) );

    printMap(m);

    map<int, int> m2(m);
    printMap(m2);

    //赋值
    map<int, int>m3;
    m3 = m2;
    printMap(m3);
}
int main()
{
    test01();
}

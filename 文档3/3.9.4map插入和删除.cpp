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

    //第一种
    m.insert( pair<int,int>(1, 10) );

    //第二种
    m.insert( make_pair(2, 20) );//自动识别类型

    //第三种
    m.insert( map<int,int>::value_type(3, 30) );

    //第四种
    m[4] = 40;//不建议，如果插错了会多建立，且默认value为0

    //[]不建议插入， 用途 可以利用key访问到value
    //cout<<m[4]<<endl;

    printMap(m);

    //删除
    m.erase(m.begin());
    printMap(m);

    //按照key删除
    m.erase(3);
    printMap(m);

    m.erase(m.begin(), m.end());
    printMap(m);

    m.clear();
    printMap(m);
}
int main()
{
    test01();
}

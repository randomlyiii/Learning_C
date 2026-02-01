#include<iostream>
using namespace std;
#include<set>

//所有元素在插入时都会自动被排序
//set不允许容器中有重复的元素
//multiset允许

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

    //插入数据 只有insert
    s1.insert(10);
    s1.insert(40);
    s1.insert(50);
    s1.insert(20);
    s1.insert(30);

    //set容器会自动排序插入的数据
    printSet(s1);

    set<int>s2(s1);
    printSet(s2);

    set<int>s3;
    s3 = s2;
    printSet(s3);


}
int main()
{
    test01();
}

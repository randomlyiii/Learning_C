#include<iostream>
using namespace std;
#include<deque>
#include<algorithm>//sort（）算法的头文件

void printDeque(const deque<int>&d)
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

    //对于支持随机访问迭代器的容器，都可以用sort，也就是vector也可以
    sort(d.begin(),d.end());//默认为升序排序，也就是从小到大
    printDeque(d);
}
int main()
{
    test01();
}

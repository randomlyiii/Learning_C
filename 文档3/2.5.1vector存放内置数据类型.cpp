#include<iostream>
using namespace std;
#include<vector>
#include<algorithm>//标准算法的头文件

void myPrint(int val)
{
    cout<<val<<endl;
}

void test01()
{
    //创建一个
    vector<int> v;

    //插入数据
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    v.push_back(40);

    //迭代器访问容器中的数据
    vector<int>::iterator itBegin = v.begin(); //起始迭代器 指向容器中第一个元素
    vector<int>::iterator itEnd = v.end();  //结束迭代器 指向容器中最后一个元素的下一个位置

    //第一种遍历方式
    while(itBegin != itEnd)
    {
        cout<< *itBegin <<endl;
        itBegin++;
    }

    cout<<endl;

    //第二种遍历方式
    for(vector<int>::iterator it = v.begin();it != v.end(); it++)
    {
        cout<<*it<<endl;
    }

    cout<<endl;

    //第三种遍历方式  利用STL提供的遍历算法  包含头文件algorithm
    for_each(v.begin() ,v.end(), myPrint);//只写函数名//类似于回调函数

}
int main()
{
    test01();
}

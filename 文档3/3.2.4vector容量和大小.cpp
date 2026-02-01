#include<iostream>
using namespace std;
#include<vector>

void printVector(vector<int>& v)
{
    for(vector<int>::iterator it=v.begin(); it!=v.end(); it++)
    {
        cout<<*it<<" ";
    }
    cout<<endl;
}
//vector容器的容量和大小操作
void test01()
{
    vector<int>v1;
    for(int i=0;i<10;i++)
    {
        v1.push_back(i);
    }
    printVector(v1);

    //判断容器是否为空
    if(v1.empty())//为真 代表容器为空
    {
        cout<<"该容器为空"<<endl;
    }
    else
    {
        cout<<"该容器不为空"<<endl;
        cout<<"容量为: "<<v1.capacity()<<endl;
        cout<<"大小为: "<<v1.size()<<endl;
    }

    //重新指定大小
    v1.resize(15);
    printVector(v1);//如果重新指定的比原来长，默认用0填充新的位置
    v1.resize(16,100);
    printVector(v1);

    v1.resize(5);
    printVector(v1);//如果重新指定比原来短，超出部分删掉

}
int main()
{
    test01();
}

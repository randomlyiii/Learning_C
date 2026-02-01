#include<iostream>
using namespace std;
#include<vector>
#include<algorithm>
void test01()
{
    vector<int>v;
    for(int i = 0; i < 10; i++)
        v.push_back(i);

    //查找容器中有没有元素9
    //容器必须是有序的序列
    bool ret = binary_search(v.begin(), v.end(), 9);
    if(ret)
        cout<<"找到了"<<endl;
    else
        cout<<"没找到"<<endl;
}
int main()
{
    test01();
}

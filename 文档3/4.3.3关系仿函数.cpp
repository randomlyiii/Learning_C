#include<iostream>
using namespace std;
#include<functional>
#include<algorithm>
#include<vector>

//仿函数比普通函数快
/*
--equal_to<T>
--not_equal_to<T>
--greter_equal<T>
--less<T>
--less_equal<T>
*/
class MyCompare
{
public:
    bool operator()(int v1,int v2)
    {
        return v1 > v2;
    }
};
void test01()
{
    vector<int>v;

    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    v.push_back(40);
    v.push_back(50);

    //sort(v.begin(), v.end(), MyCompare);
    sort(v.begin(), v.end(), greater<int>());

    for(vector<int>::iterator it = v.begin(); it != v.end(); it++)
        cout<<*it<<" ";
    cout<<endl;
}
int main()
{
    test01();
}

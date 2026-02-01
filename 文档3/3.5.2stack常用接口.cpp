#include<iostream>
using namespace std;
#include<stack>

void test01()
{
    //特点：符合先进后出数据结构
    stack<int>s;

    //入栈
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);

    cout<<"栈大小为："<<s.size()<<endl;

    //只要栈不为空，查看栈项并且执行出栈操作
    while(!s.empty())
    {
        //查看
        cout<<"栈项元素为："<<s.top()<<endl;

        //出栈
        s.pop();
    }

    cout<<"栈大小为："<<s.size()<<endl;
}
int main()
{
    test01();
}

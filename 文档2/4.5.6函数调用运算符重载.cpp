#include<iostream>
#include<string>
using namespace std;

class MyPrint
{
public:
    void operator()(string test)
    {
        cout<<test<<endl;
    }
};
class MyAdd
{
public:
    int operator()(int n1,int n2)
    {
        return n1+n2;
    }
};
void MyPrint02(string test)
{
    cout<<test<<endl;
}
void test01()
{
    MyPrint myPrint;
    myPrint("Hello world!");//由于使用的时候像函数，因此成为仿函数
    MyPrint02("Hello world!");
}
void test02()
{
    MyAdd myadd;
    int rest=myadd(100,100);
    cout<<rest<<endl;

    //匿名函数对象 "类名（） ",调用一次后立刻释放
    cout<<MyAdd()(10,100)<<endl;
}
int main()
{
    test01();
    test02();
}

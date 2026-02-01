#include<iostream>
#include<string>
using namespace std;
//两种函数名称都是类名
class Person
{
public:
    //1.构造函数 不写void，只调用一次，有参数，可以重载
    Person(int a=1)
    {
        cout<<"构造函数的调用"<<endl;
    }
    //2.析构函数 进行清理操作 不写void 不可以有参数，不可以重载
    //对象在销毁前会自动调用析构函数，只调用一次
    ~Person()
    {
        cout<<"析构函数的调用"<<endl;
    }
};
//析构和构造都是必须有的实现，如果我们不提供，编译器会自动提供分别一个空的
void test01()
{
    Person p;//在栈上的数据，test01执行后，释放这个对象
}
int main()
{
    test01();
}

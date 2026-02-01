#include <iostream>
#include<string.h>
using namespace std;
//三种访问权限
//1.public
//2.protected 儿子可以访问父亲的保护内容(类外不可访问
//3.private 儿子不可以访问父亲的私有内容(类外不可访问
class Person
{
public:
    string m_Name;

protected:
    string m_Car;

private:
    int m_Password;

public:
    void fune()
    {
        m_Name="张三";
        m_Car="拖拉机";
        m_Password=123456;
    }
};
int main()
{
    Person p1;
    p1.m_Name="李四";
//    p1.m_Car="奔驰";
//    p1.m_Password=654321;
}

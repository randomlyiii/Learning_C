#include<iostream>
#include<string>
using namespace std;
//空指针可以访问成员函数
class Person
{
public:
    void showClassName()
    {
        cout<<"this is Person class"<<endl;
    }
    void showPersonage()
    {
        if(this==NULL){return;}
        cout<<"age = "<<m_age<<endl;
        //== cout<<"age = "<<this->m_age<<endl;
        //报错原因，传入指针为NULL;
    }
    int m_age=18;
};
void test01()
{
    Person *p = NULL;
    p->showClassName();
    p->showPersonage();
}
void test02()
{
    ;
}
int main()
{
    test01();
    test02();
}

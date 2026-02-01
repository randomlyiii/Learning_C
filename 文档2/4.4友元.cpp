#include<iostream>
#include<string>
using namespace std;
//friend 友元 让一个函数或者类访问一个类中的私有成员
class Building
{
    friend void goodGay(Building *building);//friend表示该全局函数可以访问 ，写在类里面就行，类似函数声明
public:
    Building()
    {
        m_SittingRoom="客厅";m_BedRoom="卧室";
    }
public:
    string m_SittingRoom;//客厅
private:
    string m_BedRoom;//卧室
};
//全局函数
void goodGay(Building *building)
{
    cout<<"好基友全局函数正在访问 ："<<building->m_SittingRoom<<endl;
    cout<<"好基友全局函数正在访问 ："<<building->m_BedRoom<<endl;//加入friend后不会报错
}
void test01()
{
    Building building;
    goodGay(&building);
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

#include<iostream>
#include<string>
using namespace std;
class Building;
class GoodGay
{
public:
    GoodGay();

    Building * building;

    void visit();//让visit（）可以访问Building中的成员属性
    void visit2();
private:
    ;
};
class Building
{
    friend void GoodGay::visit();//使GoodGay里的visit 函数成为友元
public:
    Building();
public:
    string m_SittingRoom;
private:
    string m_BedRoom;
};
Building::Building()
{
    m_SittingRoom="客厅";m_BedRoom="卧室";
}
GoodGay::GoodGay()
{
    building = new Building;
}
void GoodGay::visit()
{
    cout<<"visit函数正在访问："<<building->m_SittingRoom<<endl;
    cout<<"visit函数正在访问："<<building->m_BedRoom<<endl;
}
void GoodGay::visit2()
{
    cout<<"visit2函数正在访问："<<building->m_SittingRoom<<endl;
    //cout<<"visit函数正在访问："<<building->m_BedRoom<<endl;报错，不是友元
}
void test01()
{
    GoodGay gg;
    gg.visit();
    gg.visit2();
}
int main()
{
    test01();
}

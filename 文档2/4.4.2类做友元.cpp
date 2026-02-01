#include<iostream>
#include<string>
using namespace std;
class GoodGay;
class Building
{
    friend class GoodGay;//友元类 ，可以访问本类内部私有属性
public:
    Building();
public:
    string m_SittingRoom;
private:
    string m_BedRoom;
};
class GoodGay
{
public:
    GoodGay();
    void visit();//参观函数 访问Building

    Building *building;
private:
    ;
};
//类外写成员函数
Building::Building()
{
    m_SittingRoom="客厅";m_BedRoom="卧室";
}
void test01()
{
    GoodGay gg;
    gg.visit();
}
void test02()
{
    ;
}
GoodGay::GoodGay()
{
    //创建建筑物对象
    building=new Building;
}
void GoodGay::visit()
{
    cout<<"好基友类正在访问:"<<building->m_SittingRoom<<endl;
    cout<<"好基友类正在访问:"<<building->m_BedRoom<<endl;
}
int main()
{
    test01();
    test02();
}

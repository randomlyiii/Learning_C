#include<iostream>
#include<string>
using namespace std;
class Animal
{
public:
    int m_Age;
};
//利用虚继承解决菱形继承的资源浪费问题
//加上关键词 virtual 变为虚继承
//Animal称为 虚基类
class Sheep:virtual public Animal{};
class Tuo:virtual public Animal{};
class SheepTuo:public Sheep,public Tuo{};
void test01()
{
    SheepTuo st;
    st.Sheep::m_Age=18;
    st.Tuo::m_Age=28;
    st.m_Age=38;
    st.Sheep::m_Age=18;
    //出现菱形继承，有时候需要作用域区分
    cout<<"st.Sheep::m_Age="<<st.Sheep::m_Age<<endl;
    cout<<"st.Tuo::m_Age="<<st.Tuo::m_Age<<endl;
    cout<<"st.m_Age="<<st.m_Age<<endl;

    //这份数据只需要一份，但是这里浪费了资源，多了一份，没有虚继承前
    //但是虚继承后内存占多，效率低一些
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

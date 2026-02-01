#include<iostream>
#include<string>
using namespace std;
//继承的语法 class 子类：继承方式 父类
class BasePage
{
public:
    void header()
    {
        cout<<"首页、公开课、登录、注册...（公共头部）"<<endl;
    }
    void footer()
    {
        cout<<"帮助中心、交流合作、站内地图...（公共底部）"<<endl;
    }
    void left()
    {
        cout<<"Java、Python、C++...（公共分类列表）"<<endl;
    }
};
class Java:public BasePage
{
public:
    void content()
    {
        cout<<"Java的学科视频"<<endl;
    }
};
void test01()
{
    Java ja;
    ja.header();ja.footer();ja.left();ja.content();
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

#include<iostream>
using namespace std;
//第一中解决方式，直接包含源文件
//#include"person.cpp"

//第二中解决方式：.h和.cpp 文件写在一起，后缀改为.hpp
#include"person.hpp"

void test01()
{
    Person<string,int>p("孙悟空",1000);
    p.showPerson();
}

int main()
{
    test01();
}

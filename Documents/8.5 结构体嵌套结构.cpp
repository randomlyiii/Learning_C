#include<iostream>
#include<iomanip>
using namespace std;

struct student
{
    string name;
    int age;
    int score;
};
struct teacher
{
    int id;
    string name;
    int age;
    struct student stu;//子结构体:辅导员的学生，同时定义其为stu
};

int main()
{
    struct teacher t;

    t.id=001;
    t.name="阿飞";
    t.age=25;
    t.stu.name="张三";
    t.stu.age=18;
    t.stu.score=100;

    cout<<"辅导员编号 "<<setfill('0')<<setw(3)<<t.id;cout<<" "<<"辅导员名称："<<t.name<<" "<<"年龄 "<<t.age<<endl;
    cout<<"辅导员学生的姓名:"<<t.stu.name<<" "<<"学生名称："<<t.stu.name<<" "<<"年龄 "<<t.stu.age<<endl;
}

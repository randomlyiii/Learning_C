#include<iostream>
using namespace std;
struct student
{
    string name;
    int age;int score;
};
void printStudent1(struct student stu)//值传递
{
    stu.age=28;
    cout<<"子函数 1 中 姓名："<<stu.name<<" 年龄："<<stu.age<<" 分数："<<stu.score<<endl;
}
void printStudent2(struct student &stu)//地址传递
{
    stu.age=28;stu.score=99;
    cout<<"子函数 2 中 姓名："<<stu.name<<" 年龄："<<stu.age<<" 分数："<<stu.score<<endl;
}
void printStudent3(struct student *stu)//地址传递
{
    stu->age=29;stu->score=100;
    cout<<"子函数 3 中 姓名："<<stu->name<<" 年龄："<<stu->age<<" 分数："<<stu->score<<endl;
}

int main()
{
    struct student a;a.name="张三";a.age=18;a.score=100;
    printStudent1(a);
    cout<<"学生姓名："<<a.name<<" 年龄："<<a.age<<" 分数："<<a.score<<endl;
    printStudent2(a);
    cout<<"学生姓名："<<a.name<<" 年龄："<<a.age<<" 分数："<<a.score<<endl;
    printStudent3(&a);
    cout<<"学生姓名："<<a.name<<" 年龄："<<a.age<<" 分数："<<a.score<<endl;
}

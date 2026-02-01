#include<iostream>
#include <string>
using namespace std;

struct student
{
    string name;
    int age;
    int score;
};

int main()
{
    struct student stu={"张三",18,100};

    struct student *p=&stu;

    //struct student *p;
    //p=&stu;

    p->name="赵四";

    cout<<"第一个学生的名字是："<<p->name<<" "<<"年龄是："<<p->age<<" "<<"成绩是："<<p->score<<endl;
    //操作符 是 - 和 >
}

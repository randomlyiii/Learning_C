#include<iostream>
using namespace std;

struct student
{
    string name;
    int age;
    int score;
};

struct student2
{
    string name;
    int age;
    int score;
}s3,s4;//创建结构体的同时定义

//四种创建方法
int main()
{
    //通过.访问结构体;
    struct student s1;
    s1.name="张三";
    s1.age=18;
    s1.score=100;
    cout<<"第一个学生的名字是："<<s1.name<<" "<<"年龄是："<<s1.age<<" "<<"成绩是："<<s1.score<<endl;

    struct student s2={"李四",19,90};
    cout<<"第二个学生的名字是："<<s2.name<<" "<<"年龄是："<<s2.age<<" "<<"成绩是："<<s2.score<<endl;

    s3.name="王五";
    s3.age=20;
    s3.score=80;
    cout<<"第三个学生的名字是："<<s3.name<<" "<<"年龄是："<<s3.age<<" "<<"成绩是："<<s3.score<<endl;

    s4={"小六",21,100};
    cout<<"第三个学生的名字是："<<s4.name<<" "<<"年龄是："<<s4.age<<" "<<"成绩是："<<s4.score<<endl;
}

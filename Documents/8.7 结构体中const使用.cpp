#include<iostream>
using namespace std;
struct student
{
    string name;
    int age;int score;
};
//使用指针可以减少内存空间使用
void printStudent(const struct student *stu)//const防止函数体中的失误操作
{
    //加了const后，一旦有修改操作就会报错，可防止失误
    //stu->age=100;
    cout<<"姓名："<<stu->name<<" 年龄："<<stu->age<<" 分数："<<stu->score<<endl;
}
int main()
{
    struct student a={"张三",18,100};
    printStudent(&a);
}

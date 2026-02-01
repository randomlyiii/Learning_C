#include<iostream>
using namespace std;

struct student
{
    string name;
    int age;
    int score;
};

int main()
{
    struct student arr[3]=
    {
        {"张三",18,100},
        {"李四",19,90},
        {"王五",20,95}
    };

    arr[2].name="赵六";

    cout<<"第一个学生的名字是："<<arr[0].name<<" "<<"年龄是："<<arr[0].age<<" "<<"成绩是："<<arr[0].score<<endl;
    cout<<"第二个学生的名字是："<<arr[1].name<<" "<<"年龄是："<<arr[1].age<<" "<<"成绩是："<<arr[1].score<<endl;
    cout<<"第三个学生的名字是："<<arr[2].name<<" "<<"年龄是："<<arr[2].age<<" "<<"成绩是："<<arr[2].score<<endl;
}

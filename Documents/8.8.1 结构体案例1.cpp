#include<iostream>
#include<string>
#include<ctime>//随机数种子所需头文件
using namespace std;
struct student
{
    string name;
    int age;int score;
};
struct teacher
{
    int id;string name;int age;
    struct student s[5];//每个老师带5个学生
};
void printTeacherStudents(struct teacher *t)
{
    cout<<"老师id："<<t->id<<" 老师名字："<<t->name<<" 年龄："<<t->age<<endl;
    cout<<"    学生1名字："<<t->s[0].name<<" 年龄："<<t->s[0].age<<" 分数："<<t->s[0].score<<endl;
    cout<<"    学生2名字："<<t->s[1].name<<" 年龄："<<t->s[1].age<<" 分数："<<t->s[1].score<<endl;
    cout<<"    学生3名字："<<t->s[2].name<<" 年龄："<<t->s[2].age<<" 分数："<<t->s[2].score<<endl;
    cout<<"    学生4名字："<<t->s[3].name<<" 年龄："<<t->s[3].age<<" 分数："<<t->s[3].score<<endl;
    cout<<"    学生5名字："<<t->s[4].name<<" 年龄："<<t->s[4].age<<" 分数："<<t->s[4].score<<endl;
}
void allocateSpace(struct teacher Teachers[],int length)
{
    string nameSeed="ABCDE";
    for(int i=0;i<length;i++)
    {
        Teachers[i].name="Teacher_";
        Teachers[i].name+=nameSeed[i];
        for(int j=0;j<5;j++)
        {
            Teachers[i].s[j].name="Student_";
            Teachers[i].s[j].name+=nameSeed[j];
            int random=rand()%60+40;//40~99
            int random2=rand()%6+18;
            Teachers[i].s[j].age=random2;
            Teachers[i].s[j].score=random;
        }
        Teachers[i].id=10000+i;
        Teachers[i].age=40+i;
    }
}
int main()
{
    //struct teacher t1;t1.id=10000;t1.name="老季";t1.age=48;
    //t1.s1={"小1",18,99};t1.s2={"小2",18,99};t1.s3={"小3",18,99};
    //t1.s4={"小4",18,99};t1.s5={"小5",18,99};
    //struct teacher t2;t2.id=10001;t2.name="老飞";t2.age=48;
    //t2.s1={"小1",18,99};t2.s2={"小2",18,99};t2.s3={"小3",18,99};
    //t2.s4={"小4",18,99};t2.s5={"小5",18,99};
    //struct teacher t3;t3.id=10002;t3.name="老王";t3.age=48;
    //t3.s1={"小1",18,99};t3.s2={"小2",18,99};t3.s3={"小3",18,99};
    //t3.s4={"小4",18,99};t3.s5={"小5",18,99};
    srand((unsigned int)time(NULL));//随机数种子
    struct teacher t1,t2,t3;
    struct teacher Teachers[3]={t1,t2,t3};

    allocateSpace(Teachers,3);

    for(int i=0;i<3;i++)
    {
        printTeacherStudents(&Teachers[i]);
    }
}

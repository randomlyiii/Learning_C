#include <iostream>
#include <cstring>
using namespace std;
struct student
{
    int no;
    char name[20];
    char sex;
    float score;
    student *next;
};
struct student *head=NULL;             //链表头指针定义

void create(int No, char *Name, char Sex, float Score);
void show();
int main()
{
    int No;
    char Sex, Name[20];
    float Score;
    while(cin>>No>>Name>>Sex>>Score)
    {
        create(No, Name, Sex, Score);
    }
    show();
    return 0;
}

void create(int No, char *Name, char Sex, float Score)
{
    student *newNode;
    student* temp=new student;
            temp->no = No;
            temp->sex = Sex;
            temp->score = Score;
            strcpy(temp->name, Name);
            temp->next = NULL;
            newNode = temp;      // 创建新节点
    if (head==NULL)
    {
        head=newNode;
        return;
    }
    student* p = head;
            while(p->next!=NULL)
            {
                p = p->next;
            }
            p->next = newNode;       //新节点加入链表
}

void show()
{
    while(head!=NULL)
    {
    cout << head->no << " " << head->name;
                if (head->sex == 'm')cout << " Boy ";
                else cout << " Girl ";
                cout << head->score << endl;
                head = head->next;
    }          // 输出

}


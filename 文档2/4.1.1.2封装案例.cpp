#include <iostream>
#include<string.h>
using namespace std;
class Students
{
public:
    string name;
    int number;
};
void inputS(Students s[],int n)
{
    string t="ABCDE";
    for(int i=0;i<n;i++)
    {
        s[i].name="student_";s[i].name+=t[i];
        s[i].number=i;
    }
}
int main()
{
    int n=5;Students s[n];
    inputS(s,n);
    for(int i=0;i<n;i++)
    {
        cout<<"第"<<i+1<<"位学生的姓名是"<<s[i].name<<" 学号是"<<s[i].number<<endl;
    }
}

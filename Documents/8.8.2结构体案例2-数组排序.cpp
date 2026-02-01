#include<iostream>
#include<string>
using namespace std;
struct yx
{
    string name;int age;string sex;
};
void paixu(struct yx s[],int len)
{
    for(int i=0;i<len-1;i++)
    {
        for(int j=0;j<len-1-i;j++)
        {
            if(s[j].age>s[j+1].age)
            {
                struct yx temp=s[j];s[j]=s[j+1];s[j+1]=temp;
            }
        }
    }
}
void printYX(struct yx s[],int len)
{
    for(int i=0;i<len;i++)
    {
        cout<<"ÐÕÃû£º"<<s[i].name<<" ÄêÁä£º"<<s[i].age<<" ÐÔ±ð£º"<<s[i].sex<<endl;
    }
}
int main()
{
    struct yx s1,s2,s3,s4,s5;struct yx s[5];
    s[0]={"Áõ±¸",23,"ÄÐ"};s[1]={"¹ØÓð",22,"ÄÐ"};
    s[2]={"ÕÅ·É",20,"ÄÐ"};s[3]={"ÕÔÔÆ",21,"ÄÐ"};
    s[4]={"õõ²õ",19,"Å®"};
    paixu(s,5);
    printYX(s,5);
}

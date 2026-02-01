#include<iostream>
#include<string>
using namespace std;
//成员设置私有：可以自己控制读写权限，对于写可以检测数据有效性
class Person
{
public:
    void setName(string name)
    {
        m_Name=name;
    }
    string getName()
    {
        return m_Name;
    }
    void setAge(int age)
    {
        if(age<0||age>150){cout<<"年龄输入有误，赋值失败！"<<endl;return;}
        m_Age=age;
    }
    int getAge()
    {
        return m_Age;
    }
    void setIdol(string i)
    {
        m_Idol=i;
    }
private:
    string m_Name;//姓名，可读可写
    int m_Age=18;//年龄，只读
    string m_Idol;//偶像，只写
};
int main()
{
    Person p;
    p.setName("张三");
    p.setAge(160);
    cout<<"姓名："<<p.getName()<<endl;
    cout<<"年龄："<<p.getAge()<<endl;
    p.setIdol("小Q");
    //cout<<"偶像："<<p.Idol<<endl;
}

#include<iostream>
#include<fstream>
using namespace std;
class Person
{
public:
    char name[24];//长度最好和创建文件的一样
    int age;
};
void test01()
{
    ifstream ifs;//创建流对象
    //打开并判断是否打开成功
    ifs.open("person.txt",ios::in | ios::binary);//用二进制的方式读取
    if( !ifs.is_open() )
    {
        cout<<"文件打开失败"<<endl;
        return;
    }
    Person p;//
    ifs.read((char *)&p,sizeof(Person));//由于函数读取二进制，要强制转化
    cout<<p.name<<endl;
    cout<<p.age<<endl;

    ifs.close();
}
int main()
{
    test01();
}

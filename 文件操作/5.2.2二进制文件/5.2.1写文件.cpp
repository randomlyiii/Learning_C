#include<iostream>
#include<fstream>
using namespace std;
class Person
{
public:
    char name[24];
    int age;
};
void test01()
{
    ofstream ofs;//创建流对象
    ofs.open("person.txt",ios::out | ios::binary);//指定打开方法，用二进制的方法写入，可能会写成乱码，但还是可以读取
    //或者 ofstream ofs("person.txt",ios::out | ios::binary);
    Person p={"张三",18};

    ofs.write((const char *)&p , sizeof(Person));//写文件，包含强制转换操作
    //这个函数原型要是const型
    ofs.close();
}
int main()
{
    test01();
}

#include<iostream>
using namespace std;
#include"MyArray.hpp"
#include<string>

void test00()//测试函数
{
    MyArray <int>arr1(5);//测试有参构造和析构函数

    MyArray<int>arr2(arr1);//测试拷贝

    MyArray<int>arr3(100);
    arr3 = arr1;  //测试operato=
}

void printIntArray(MyArray<int>& arr)
{
    for(int i=0;i<arr.getSize();i++)
    {
        cout<<arr[i]<<endl;
    }
}

void test01()
{
    MyArray<int>arr1(5);

    for(int i=0;i<5;i++)
    {
        arr1.Push_Back(i);
    }
    cout<<"arr1的打印输出为："<<endl;
    printIntArray(arr1);

    cout<<"arr1的容量为："<<arr1.getCapacity()<<endl;
    cout<<"arr1的大小为："<<arr1.getSize()<<endl;

    MyArray<int>arr2(arr1);

    cout<<"arr2的打印输出为："<<endl;
    printIntArray(arr2);

    arr2.Pop_Back();
    cout<<"arr2尾删后的打印输出为："<<endl;
    printIntArray(arr2);
    cout<<"arr2的容量为："<<arr2.getCapacity()<<endl;
    cout<<"arr2的大小为："<<arr2.getSize()<<endl;
}

//测试自定义数据类型
class Person
{
public:

    Person(){};
    Person(string name,int age)
    {
        this->m_Name=name;
        this->m_Age=age;
    }

    string m_Name;
    int m_Age;
};

void printPersonArray(MyArray<Person>& arr)
{
    for(int i=0; i<arr.getSize(); i++)
    {
        cout<<"姓名："<<arr[i].m_Name<<" 年龄："<<arr[i].m_Age<<endl;
    }
}
void test02()
{
    MyArray<Person>arr(10);

    Person p1("孙悟空",999);
    Person p2("韩信",20);
    Person p3("妲己",30);
    Person p4("赵云",25);
    Person p5("安其拉",27);

    //数据插入到数组中
    arr.Push_Back(p1);
    arr.Push_Back(p2);
    arr.Push_Back(p3);
    arr.Push_Back(p4);
    arr.Push_Back(p5);

    //打印数组
    printPersonArray(arr);

    //输出容量大小
    cout<<"arr容量为："<<arr.getCapacity()<<endl;
    cout<<"arr大小为："<<arr.getSize()<<endl;
}
int main()
{
    test02();
}

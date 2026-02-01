#include<iostream>
#include<string>
using namespace std;
class Animal
{
public:
    //虚函数，virtual声明存在多态，生成虚表指针，管理虚函数
    //访问虚函数，要先获取实体中的虚表指针，再访问虚表，找到相应虚函数指针，通过指针执行具体函数行为
    virtual void speak()
    {
        cout<<"动物在说话"<<endl;
    }
};
class Cat:public Animal
{
public:
    virtual void speak()
    {
        cout<<"小猫在说话"<<endl;
    }
};
class Dog:public Animal
{
public:
    //重写：函数返回值类型 函数名 参数列表 都完全相同
    void speak()
    {
        cout<<"小狗在说话"<<endl;
    }
};

//动态多态满足条件
//1.有继承关系
//2.子类重写父类的虚函数
void doSpeak(Animal &animal)//Animal &a=cat
{
    animal.speak();
    animal.Animal::speak();
}
void test01()
{
    Cat cat;
    doSpeak(cat);

    Dog dog;
    doSpeak(dog);
}
void test02()
{
    cout<<"size of Animal(no virtual) = 1"<<endl;
    cout<<"size of Animal = "<<sizeof(Animal)<<endl;
    //没有virtual时 为1
}
int main()
{
    test01();test02();
}


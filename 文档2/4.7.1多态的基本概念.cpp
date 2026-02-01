#include<iostream>
#include<string>
using namespace std;
//多态有两类：1.静态多态，函数重载和运算符重载；动态多态，派生类和虚函数
//静态和动态区别：静态的函数地址在编译阶段绑定，动态多态在运行阶段绑定
class Animal
{
public:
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
//执行说活的函数地址早绑定，在编译阶段确定地址
//如果想执行让猫说活，函数地址不能早绑定，需要在运行的时候绑定 加上virtual

//动态多态满足条件
//1.有继承关系
//2.子类重写父类的虚函数

//动态多态使用
//父类的指针或者引用 指向子类对象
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
    cout<<"size of Animal = "<<sizeof(Animal)<<endl;
}
int main()
{
    test01();
    test02();
}


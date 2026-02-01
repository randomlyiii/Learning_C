#include<iostream>
#include<string>
using namespace std;
//多态使用，父类指针释放时无法调用子类的析构代码，解决方法：利用虚析构或者纯虚析构
//如果有纯虚析构，该类变成纯虚函数
class Animal
{
public:
    Animal()
    {
        cout<<"Animal构造函数调用"<<endl;
    }
    //virtual ~Animal()
    //{
    //    cout<<"Animal虚析构函数调用"<<endl;
    //}
    virtual ~Animal()=0;//纯虚析构，类内是声明，该类变成抽象类，无法实例化对象
    virtual void speak()=0;
};
Animal::~Animal()
{
    cout<<"Animal纯虚析构函数调用"<<endl;
}
class Cat:public Animal
{
public:
    Cat(string name)
    {
        cout<<"Cat构造函数调用"<<endl;
        m_Name=new string(name);
    }
    virtual void speak()
    {
        cout<<*m_Name<<"小猫在说活"<<endl;
    }
    ~Cat()
    {
        cout<<"Cat析构函数调用"<<endl;
        if(m_Name!=NULL){delete m_Name;}m_Name=NULL;
    }
    string *m_Name;//开辟到了堆区，需要子类析构函数进行释放
};
void test01()
{
    Animal *animal=new Cat("汤姆猫");
    animal->speak();
    //没有虚析构时，父类指针在析构的时候，不会调用子类的析构函数
    //利用虚析构解决 父类指针释放子类对象不干净的问题
    delete animal;
}
void test02()
{
    ;
}
int main()
{
    test01();
    test02();
}


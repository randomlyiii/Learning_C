#include<iostream>
#include<string>
using namespace std;
class AbstractDrinking
{
public:
    virtual void Kind() = 0;
    virtual void Boil() = 0;
    virtual void Brew() = 0;
    virtual void PourInCup() = 0;
    virtual void PutSomeThing() = 0;
    void makeDrink()
    {
        Kind();Boil();Brew();PourInCup();PutSomeThing();
    }
};
class Coffee:public AbstractDrinking
{
public:
    virtual void Kind()
    {
        cout<<"*Öó¿§·ÈµÄ²½Öè:"<<endl;
    }
    virtual void Boil()
    {
        cout<<"ÖóÅ©·òÉ½Èª"<<endl;
    }
    virtual void Brew()
    {
        cout<<"³åÅÝ¿§·È"<<endl;
    }
    virtual void PourInCup()
    {
        cout<<"µ¹Èë±­×Ó"<<endl;
    }
    virtual void PutSomeThing()
    {
        cout<<"¼ÓÈëÌÇºÍÅ£ÄÌ"<<endl;
    }
};
class Tea:public AbstractDrinking
{
public:
    virtual void Kind()
    {
        cout<<"*Öó²èµÄ²½Öè:"<<endl;
    }
    virtual void Boil()
    {
        cout<<"Öó¿óÈªË®"<<endl;
    }
    virtual void Brew()
    {
        cout<<"³åÅÝ²èÒ¶"<<endl;
    }
    virtual void PourInCup()
    {
        cout<<"µ¹Èë±­×Ó"<<endl;
    }
    virtual void PutSomeThing()
    {
        cout<<"²»¼ÓÈë¸¨ÁÏ"<<endl;
    }
};
void doWork(AbstractDrinking *abc)
{
    abc->makeDrink();delete abc;
}
void test01()
{
    doWork(new Coffee);
    cout<<"----------------------"<<endl;
    doWork(new Tea);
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


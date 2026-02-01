#include<iostream>
#include<string>
using namespace std;
//普通写法
class Calculator
{
public:
    Calculator(int a,int b)
    {
        m_Num1=a;m_Num2=b;
    }
    int m_Num1;int m_Num2;
    int getResult(string oper)
    {
        if(oper=="+"){return m_Num1+m_Num2;}
        else if(oper=="-"){return m_Num1-m_Num2;}
        else if(oper=="*"){return m_Num1*m_Num2;}
    }
};
//多态实现
//好处：结构清晰，可读性强，对于前期、后期拓展以及维护性高
class AbstractCalculator
{
public:
    virtual int getResult()
    {
        return 0;
    }
    int m_Num1;
    int m_Num2;
};
class AddCalculator:public AbstractCalculator
{
public:
    int getResult()
    {
        return m_Num1+m_Num2;
    }
};
class SubCalculator:public AbstractCalculator
{
public:
    int getResult()
    {
        return m_Num1-m_Num2;
    }
};
class MulCalculator:public AbstractCalculator
{
public:
    int getResult()
    {
        return m_Num1*m_Num2;
    }
};
void test01()
{
    Calculator c(10,10);
    cout<<c.getResult("+")<<endl;
    cout<<c.getResult("-")<<endl;
    cout<<c.getResult("*")<<endl;
}
void test02()
{
    //多态使用条件
    //父类指针或者引用指向子类对象

    //加法
    AbstractCalculator *abc = new AddCalculator;
    abc->m_Num1=10;abc->m_Num2=10;
    cout<<abc->m_Num1<<"+"<<abc->m_Num2<<"="<<abc->getResult()<<endl;
    delete abc;//用完后释放内存

    //减法
    abc=new SubCalculator;
    abc->m_Num1=10;abc->m_Num2=10;
    cout<<abc->m_Num1<<"-"<<abc->m_Num2<<"="<<abc->getResult()<<endl;
    delete abc;

    //乘法
    abc=new MulCalculator;
    abc->m_Num1=10;abc->m_Num2=10;
    cout<<abc->m_Num1<<"*"<<abc->m_Num2<<"="<<abc->getResult()<<endl;
    delete abc;
}
int main()
{
    test01();
    test02();
}


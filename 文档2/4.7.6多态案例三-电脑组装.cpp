#include<iostream>
#include<string>
using namespace std;
class CPU
{
public:
    virtual void calculate()=0;
};
class VideoCard
{
public:
    virtual void display()=0;
};
class Memory
{
public:
    virtual void storage()=0;
};
class Computer
{
public:
    Computer(CPU *cpu,VideoCard *vc,Memory *mem)
    {
        m_cpu=cpu;m_vc=vc;m_mem=mem;
    }
    void work()
    {
        //让零件工作，调用接口
        m_cpu->calculate();
        m_vc->display();
        m_mem->storage();
    }
    ~Computer()
    {
        cout<<"Computer析构函数调用"<<endl;
        if(m_cpu!=NULL){delete m_cpu;}m_cpu=NULL;
        if(m_vc!=NULL){delete m_vc;}m_vc=NULL;
        if(m_mem!=NULL){delete m_mem;}m_mem=NULL;
    }
private:
    CPU *m_cpu;//CPU零件指针
    VideoCard *m_vc;//显卡零件指针
    Memory *m_mem;//内存条零件指针
};
//具体厂商
//1.Intel
class IntelCPU:public CPU
{
public:
    virtual void calculate()
    {
        cout<<"Intel的CPU开始计算！"<<endl;
    }
};
class IntelVideoCard:public VideoCard
{
public:
    virtual void display()
    {
        cout<<"Intel的显卡开始显示！"<<endl;
    }
};
class IntelMemory:public Memory
{
public:
    virtual void storage()
    {
        cout<<"Intel的内存条开始存储！"<<endl;
    }
};
//2.Lenovo
class LenovoCPU:public CPU
{
public:
    virtual void calculate()
    {
        cout<<"Lenovo的CPU开始计算！"<<endl;
    }
};
class LenovoVideoCard:public VideoCard
{
public:
    virtual void display()
    {
        cout<<"Lenovo的显卡开始显示！"<<endl;
    }
};
class LenovoMemory:public Memory
{
public:
    virtual void storage()
    {
        cout<<"Lenovo的内存条开始存储！"<<endl;
    }
};
void test01()
{
    //第一台电脑
    CPU *cpu = new IntelCPU;
    VideoCard *vc = new IntelVideoCard;
    Memory *mem = new IntelMemory;
    Computer *computer1  =new Computer(cpu,vc,mem);
    computer1->work();
    delete computer1;
    //
    cout<<"------------------------------"<<endl;
    //第二台电脑
    Computer *computer2 = new Computer(new LenovoCPU,new IntelVideoCard,new LenovoMemory);
    computer2->work();
    delete computer2;
    //
    cout<<"------------------------------"<<endl;
    //第三台电脑
    Computer *computer3 = new Computer(new IntelCPU,new LenovoVideoCard,new IntelMemory);
    computer3->work();
    delete computer3;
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


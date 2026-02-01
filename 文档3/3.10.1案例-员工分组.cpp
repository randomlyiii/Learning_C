#include<iostream>
using namespace std;
#include<vector>
#include<string>
#include<map>
#include<ctime>

/*
--10个员工（ABCDEFGHIJ）
--员工信息：姓名 工资组成；部门：策划、美术、研发
--随机分配部门和工资
--通过multimap进行信息的插入 key（部门编号） value（员工）
--分部门显示员工信息
*/

//定义
#define CEHUA 0
#define MEISHU 1
#define YANFA 2

class Worker
{
public:
    string m_Name;
    int m_Salary;
};

void createWorker(vector<Worker>&v)
{
    string nameSeed = "ABCDEFGHIJ";
    for(int i=0;i<10;i++)
    {
        Worker worker;
        worker.m_Name = "员工";
        worker.m_Name += nameSeed[i];

        worker.m_Salary = rand() % 10000 + 10000;//10000 ~ 19999

        v.push_back(worker);
    }
}

void setGroup(vector<Worker>&v,multimap<int, Worker>&m)
{
    for(vector<Worker>::iterator it=v.begin(); it!=v.end(); it++)
    {
        //产生随机部门编号
        int deptId = rand() % 3;//0 1 2
        //分组
        m.insert( make_pair(deptId, *it) );
    }
}
void showWorkerByGroup(multimap<int,Worker>&m)
{
    cout<<"策划部门："<<endl;

    multimap<int,Worker>::iterator pos = m.find(CEHUA);
    int m_count = m.count(CEHUA);//统计策划具体人数
    int index = 0;
    for(; pos!=m.end() && index < m_count; pos++, index++)
    {
        cout<<"姓名："<< pos->second.m_Name<<" 工资："<< pos->second.m_Salary<<endl;
    }

    cout<<"---------------------------------"<<endl;
    cout<<"美术部门："<<endl;

    pos = m.find(MEISHU);
    m_count = m.count(MEISHU);//统计策划具体人数
    index = 0;
    for(; pos!=m.end() && index < m_count; pos++, index++)
    {
        cout<<"姓名："<< pos->second.m_Name<<" 工资："<< pos->second.m_Salary<<endl;
    }

    cout<<"---------------------------------"<<endl;
    cout<<"研发部门："<<endl;

    pos = m.find(YANFA);
    m_count = m.count(YANFA);//统计策划具体人数
    index = 0;
    for(; pos!=m.end() && index < m_count; pos++, index++)
    {
        cout<<"姓名："<< pos->second.m_Name<<" 工资："<< pos->second.m_Salary<<endl;
    }
}
int main()
{
    srand( (unsigned int)time(NULL) );

    vector<Worker>vWorker;
    createWorker(vWorker);

    multimap<int, Worker>mWorker;
    setGroup(vWorker,mWorker);

    //分部显示部门
    showWorkerByGroup(mWorker);

    /*//测试
    for(vector<Worker>::iterator it=vWorker.begin(); it!=vWorker.end(); it++)
        cout<<"姓名："<<it->m_Name<<" 工资："<<it->m_Salary<<endl;*/

}

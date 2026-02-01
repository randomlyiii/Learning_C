//自己通用的数组类
#pragma once
#include<iostream>
using namespace std;

template<class T>
class MyArray
{
public:
    //有参构造
    MyArray(int capacity)
    {
        this->m_Capacity=capacity;
        this->m_Size=0;
        this->pAddress = new T[this->m_Capacity];
        //打印确认
        //cout<<"MyArray有参构造的使用"<<endl;
    }

    //拷贝构造
    MyArray(const MyArray& arr)
    {
        this->m_Capacity=arr.m_Capacity;
        this->m_Size=arr.m_Size;

        //深拷贝
        this->pAddress = new T[arr.m_Capacity];
        for(int i=0;i < this->m_Size;i++)
        {
            this->pAddress[i]=arr.pAddress[i];
        }

        //打印确认
        //cout<<"MyArray拷贝构造的使用"<<endl;
    }

    //operator= 防止浅拷贝问题 a = b c;
    MyArray& operator=(const MyArray& arr)
    {
        //打印确认
        //cout<<"MyArray operator= 的使用"<<endl;

        //先判断原来堆区是否有数据
        if(this->pAddress != NULL)
        {
            delete[] this->pAddress;
            this->pAddress = NULL;
            this->m_Capacity=0;
            this->m_Size=0;
        }

        //深拷贝
        this->m_Capacity=arr.m_Capacity;
        this->m_Size=arr.m_Size;
        this->pAddress = new T[arr.m_Capacity];
        for(int i=0; i<this->m_Size; i++)
        {
            this->pAddress[i]=arr.pAddress[i];
        }

        return *this;
    }

    //尾插法
    void Push_Back(const T & val)
    {
        //判断容量是否等于大小
        if(this->m_Capacity == this->m_Size)
        {
            cout<<"数组已经存满，无法保存"<<endl;
            return;
        }

        this->pAddress[this->m_Size] = val;
        this->m_Size++;//同步
    }

    //尾删法
    void Pop_Back()
    {
        //用户无法访问最后一个元素，即为尾删，逻辑删除
        if(this->m_Size == 0){return;}
        this->m_Size--;
    }

    //通过下标的方式访问数组中的函数 arr[0]=100
    T& operator[](int index)
    {
        return this->pAddress[index];
    }

    //返回数组容量
    int getCapacity()
    {
        return this->m_Capacity;
    }
    //返回数组大小
    int getSize()
    {
        return this->m_Size;
    }

    //析构函数
    ~MyArray()
    {
        if(this->pAddress != NULL)
        {
            //打印确认
            //cout<<"MyArray析构函数的使用"<<endl;

            delete[] this->pAddress;
            this->pAddress = NULL;
        }
    }
private:
    T * pAddress;//指针指向向堆区开辟的真实数组

    int m_Capacity;//数组容量

    int m_Size;//数组大小
};

//可以对内置数据类型以及自定义数据类型进行存放
//数组中的数据存到堆区
//构造函数可以传入数组容量
//提供对应的拷贝构造函数以及防止浅拷贝问题
//提供尾插法和尾删法对数组中的数据进行增加和删除
//可以通过下标的方式访问数组中的元素
//可以获取数组中当前元素个数和数组的容量

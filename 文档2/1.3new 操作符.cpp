#include<iostream>

using namespace std;
int * func()//new基本语法
{
    int * p=new int(10);
    //在堆区创建整形数据 10
    //new返回的是 该数据类型的指针
    return p;
}
void test01()
{
    int *p=func();//接収
    cout<<*p<<endl;cout<<*p<<endl;cout<<*p<<endl;cout<<endl;
    //堆区的数据由管理员管理开放和释放
    //释放时用delete
    delete p;//释放一个数据
    //cout<<*p<<endl;//内存已经释放，再次访问是非法操作，会报错
}
void test02()
{
    //创建10个整形数据的数组
    int *arr= new int[10];//返回的是这个数组的地址
    for(int i=0;i<10;i++)
    {
        arr[i]=i+100;//给十个元素赋值
    }
    for(int i=0;i<10;i++)
    {
        cout<<arr[i]<<endl;
    }
    cout<<endl;
    delete[] arr;//释放数组
}
int main()
{
    test01();test02();

    int *p=func();
    cout<<*p<<endl;cout<<*p<<endl;cout<<*p<<endl;cout<<endl;
    delete p;

    int *arr= new int[10];
    for(int i=0;i<10;i++)
    {
        arr[i]=i+100;
    }
    for(int i=0;i<10;i++)
    {
        cout<<arr[i]<<endl;
    }
    delete[] arr;

    system("pause");
    return 0;
}

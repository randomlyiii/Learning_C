#include<iostream>
#include<string>
using namespace std;
//模板注意事项
//1.自动类型推导，必须推导出一致的数据类型T
template<class T>//typename class都行
void mySwap(T &a,T &b)
{
    T temp=a;a=b;b=temp;
}

//2.模板必须要确定出T的数据类型
template<class T>
void func()//模板函数
{
    cout<<"func 调用"<<endl;
}

void test01()
{
    int a=10,b=20;
    mySwap(a,b);
    cout<<a<<" "<<b<<endl;
    //mySwap(a,c); //推导出的a和c数据类型不同，报错
    char c='a',d='b';
    mySwap(c,d);
    cout<<c<<" "<<d<<endl;
}
void test02()
{
    //func();//报错，模板不能独立使用
    func<int>();
}

int main()
{
    //test01();
    test02();
}

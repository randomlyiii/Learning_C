#include <iostream>
using namespace std;

//常量的定义方式
//1、#define 宏常量
//2、const修饰的变量

//1、#define 宏常量

#define Day 7

int main()
{
    //Day = 14;//错误,Day 是常量，一旦修改就会报错
    cout <<"一周总共有: " << Day << "天" << endl;

    const int month = 30;

    cout <<"一年总共有: " << month  << "个月" << endl;

    return 0;

}

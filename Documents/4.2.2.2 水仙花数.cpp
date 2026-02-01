#include <iostream>
//#include <cmath> 可有可无
using namespace std;

int main()
{
    int num = 100; //初始值
    do
    {
        int a=0 ,b= 0,c= 0;  //每一次循环重新定义一次，清空上一次循环的数据
        a = num % 10;   //获取个位
        b = num / 10 % 10;  //获取十位（利用c++默认整形的除法只显示整数位）
        c = num / 100;  //获取百位（利用c++默认整形的除法只显示整数位）
        if (num == a*a*a+b*b*b+c*c*c)  //利用if语句确定水仙花数并输出
        {
            cout<<num<<endl;
        }

        num++; //利用do...while语句特性，使下一次循环数值+1

    }
    while (num < 1000);//确定退出循环的条件

    return 0;
}

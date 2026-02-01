#include <iostream>
#include <cmath>    //cmath可以使后面的sqrt函数成立
using namespace std;

int main()
{
    double a,b,c;  //double用于定义有小数点的，15~16有效数字，int无法定义  //有double 和 long double，float（7位有效数字）
    cout<<"请输入两个数字："<<endl;
    cin>>a>>b;
    c = max(a,b);   //max函数为“取较大值”
    cout<<"the squart of maximum = "<<sqrt(c);   //sqrt用于开平方
    return 0;
}

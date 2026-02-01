#include <iostream>
using namespace std;

int main()
{
    int a,b;
    cout<<"请输入两个数字："<<endl;
    cin>>a>>b;

    int c = a > b ? a : b ;
    cout<<"c = "<< c << endl;

    cout<< a + b<<endl;
    cout<< a - b<<endl;
    cout<< a * b<<endl;
    cout<< a / b<<endl;  //只显示整数部分，且分母不能为0
    cout<< a % b<<endl;  //取模（除余），只显示余数,两个小数不能作取模运算

    return 0;
}

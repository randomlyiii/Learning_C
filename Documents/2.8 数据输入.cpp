#include <iostream>
using namespace std;

int main()
{
    float a = 3.14f; //3.14后面的f可以省略
    cout<<a<<endl;

    bool flag;
    cout<<"请给布尔类型赋值："<<endl;
    cin>>flag;
    cout<<"布尔类型flag = "<<flag<<endl;  //布尔类型 非0的值都代表真，即为1

    char ch = 'a';
    cout<<"请给字符型变量ch赋值："<<endl;
    cin>>ch;
    cout<<"字符型变量ch ="<<ch<<endl;

    return 0;

}

#include<iostream>
#include<string>
using namespace std;

int main()
{
    char a[20];//最后一个是 \0
    cin.getline(a,10);//9个字符（包括空格），最后一个是\0   //遇到回车结束
    cout<<a;
}

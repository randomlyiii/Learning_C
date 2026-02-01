#include<iostream>
using namespace std;

int main()
{
    int a,b,c,g;
    cin>>a>>b>>c;
    int d,f;
    cin>>d>>f;
    cout<<"a="<<a<<endl;
    cout<<"b="<<b<<endl;
    cout<<"c="<<c<<endl;
    cout<<"d="<<d<<endl;
    cout<<"f="<<f<<endl;
    cin.ignore(10,'\n');//从缓冲区舍弃n个字符,从已经拿去后的数字开始(此时输入的空格也算字符),此时n=10，如果遇到\n，则舍弃换行符前面6个字符
    cin>>g;//如果缓冲区还有数字，则g会等于从左往右的第一个数//如果有一个完整数a，则输出a；如果a舍去了几个位数但还有剩余，则输出从不为0的数字开始的a的剩余部分
    cout<<"g="<<g<<endl;
}

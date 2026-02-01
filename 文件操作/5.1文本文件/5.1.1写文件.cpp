#include<iostream>
#include<fstream>//写文件
using namespace std;

void test01()//写文件五步骤
{
    ofstream ofs;//创建流对象

    string s="1test.txt";
    ofs.open(s,ios::out);//指定打开方式
    //ios::in 为读文件而打开文件
    //ios::out 为写文件而打开文件
    //ios::ate 初始位置：文件尾
    //ios::app 追加方式写文件
    //ios::trunc 如果文件存在先删除再创建
    //ios::binary 二进制方式

    ofs<<"姓名：李四"<<endl;//写内容
    ofs<<"性别：男"<<endl;
    ofs<<"年龄：18"<<endl;

    ofs.close();//关闭文件
    //不关闭文件可能导致文件数据丢失
}
int main()
{
    test01();
}

#include<iostream>
#include<fstream>
#include<string>
using namespace std;
void test01()//读文件五步骤
{
    ifstream ifs;//创建流对象
    ifs.open("1test.txt" ,ios::in);//打开文件

    if( !ifs.is_open() )//判断是否打开成功
    {
        cout<<"文件打开失败"<<endl;
        return;
    }

    //读取方法
    //1
    //char buf[1024]={0};//全为零
    //while(ifs>>buf)//文件尾结束循环 ifs的数据输入到buf里面
    //{
    //    cout<<buf<<endl;
    //}
    //2
    //char buf[1024]={0};
    //while(ifs.getline(buf,sizeof(buf)))
    //{
    //    cout<<buf<<endl;
    //}
    //3
    //string buf;
    //while(getline(ifs,buf))//一行行读取
    //{
    //    cout<<buf<<endl;
    //}
    //4(不推荐)
    char c;
    while((c=ifs.get())!=EOF)// EOF end of file 文件尾
    {
        cout<<c;
    }

    ifs.close();//关闭文件
}
int main()
{
   test01();//运行
}

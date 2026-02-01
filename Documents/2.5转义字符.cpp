#include <iostream>
using namespace std;

int main()
{
    //换行符 \n
    //水平制表符 \t
    //反斜杠 \\
    //回车符 \r
    //字符串结束符  \0
    cout<<"hello world \nhello world \t"<<endl;  //换行符后面可以直接打字
    cout<<"\\"<<endl;                            //想表示一个反斜杠需要两个，只有一个将无效或者在语句中当做空气
    cout<<"aaa\hello world"<<endl;
    cout<<"aaa\\hello world"<<endl;
    cout<<"aaa\\\hello world"<<endl;
    cout<<"aaa\\\\hello world"<<endl;            //每次想要表示一个反斜杠，都需要多打出一个，否则无效输入(详见代码运行）

    return 0;
}

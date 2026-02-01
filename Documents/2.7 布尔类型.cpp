#include <iostream>
using namespace std;

int main()
{
    //布尔类型的数据代表真或假的值，只有 true 真（本质是1）和 false 假（本质是0）
    //bool只占一个字节

    bool flag = true; //这里相当于两句 bool flag 和 flag = true
    cout<<flag<<endl; //bool单独一行都行

    flag = false;     //先前创建过flag，所以这次不用再次创建
    cout<<flag<<endl;

    cout<<"bool类型所占内存空间："<<sizeof(bool)<<endl;

    return 0;

}

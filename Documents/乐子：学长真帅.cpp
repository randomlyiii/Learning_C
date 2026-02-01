#include <iostream>
using namespace std;

int main()
{
    cout<<" 这是一个心灵测谎仪，让我们来试试吧！ ";

    string a;
    cout<<"请输入：";
    cin>>a;

    if(a == "学长真好看")
    {
    cout<<"你说的是假话"<<endl;
    cout<<"你想说的是：怎么可能呢？想什么呢你！不会真有人信吧？"<<endl;
    cout<<"检测到您说了假话，系统自动启用了新功能，抱歉!"<<endl;
    }
    else if(a == "学长真好")
    {
       cout<<"你说的是真话"<<endl;
       cout<<"你可真是个诚实的好孩子，已计入档案，将上传到本部。"<<endl;
    }
    else
        cout<<"输入错误"<<endl;

    string b;
    cout<<"请输入：";
    cin>>b;

    if(b == "学长真好看")
    {
    cout<<"你说的是假话"<<endl;
    cout<<"你想说的是：怎么可能呢？想什么呢你！不会真有人信吧？"<<endl;
    cout<<"检测到您说了假话，系统自动启用了新功能，抱歉!"<<endl;
    }
    else if(b == "学长真好")
    {
       cout<<"你说的是真话"<<endl;
       cout<<"你可真是个诚实的好孩子，已计入档案，将上传到本部。"<<endl;
    }
    else
        cout<<"输入错误"<<endl;

    return 0;
}

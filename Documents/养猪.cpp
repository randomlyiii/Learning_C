#include <iostream>
using namespace std;

int main()
{
    string a;
    cout<<"请在A，B,C，中选择你的小猪"<<endl;
    cin>>a;

    int weight;
    cout<<"请输入它的重量:";
    cin>>weight;

    if (weight >= 75)
    {
        cout<<"你是猪吗？养这么重？"<<endl;
    }

    else
    {
        cout<<"你怎么养的?拖出去枪毙了。"<<endl;
    }

    return 0;
}

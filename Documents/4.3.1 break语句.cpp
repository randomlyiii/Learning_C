#include <iostream>
using namespace std;

int main()
{
    cout<<"副本难度难度如下："<<endl;
    cout<<"1.困难"<<endl;
    cout<<"2.一般"<<endl;
    cout<<"3.简单"<<endl;
    cout<<"请你选择副本难度："<<endl;
    int mark;
    cin>>mark;
    switch (mark)
    {
    case 1 :
        {
            cout<<"您选择的副本难度为：困难"<<endl;
            break;
        }
    case 2 :
        {
            cout<<"您选择的副本难度为：一般"<<endl;
            break;//退出switch
        }
    case 3 :
        {
            cout<<"您选择的副本难度为：简单"<<endl;
            break;
        }
    default :
       {
        break;   //用于退出Switch循环
       }
    }

    for (int i = 0; i <=5; i++)
    {
        if (i == 5)
        {
            break;  //用于退出for循环
        }
        cout<<i<<endl;
    }

    for (int j = 0;j < 10; j++)
    {
        for (int k = 0; k < 10; k++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }

    for (int j = 0;j < 10; j++)
    {
        for (int k = 0; k < 10; k++)
        {
            if (k == 5)
            {
                break; //退出内部for循环
            }
            cout<<"* ";
        }
        cout<<endl;
    }

    return 0;
}

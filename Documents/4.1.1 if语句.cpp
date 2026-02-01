#include <iostream>
using namespace std;

int main()
{
    int score = 0;   //默认不输入时，score=0
    cout<<"请输入一个高考分数："<<endl;
    cin>>score;
    cout<<"您输入的分数为："<<score<<endl;

    if (score >= 700)
    {
        cout<<"恭喜你考上清华北大！"<<endl;
    }

    else if (score >= 600)
    {
        cout<<"恭喜你考上本科大学！"<<endl;
    }

    else
    {
        cout<<"你就是个fw"<<endl;
    }
    return 0;
}

#include <iostream>
using namespace std;

int main()
{
    int score;
    cout <<"请输入考试分数："<<endl;
    cin>>score;

    if (score >= 700)
    {
        cout<<"恭喜考入北大！"<<endl;
    }
    else if (score >= 650)
    {
        cout<<"恭喜考入清华！"<<endl;
    }
    else if (score >= 600)
    {
        cout<<"恭喜考入人大！"<<endl;
    }
    else if (score >= 500)
    {
        cout<<"恭喜考入二本！"<<endl;
    }
    else if (score >= 400)
    {
        cout<<"恭喜考入三本！"<<endl;
    }
    else
    {
        cout<<"你是猪吗？！"<<endl;
    }

    return 0;
}

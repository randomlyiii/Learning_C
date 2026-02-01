#include <iostream>
using namespace std;

int main()
{
    int score;
    cout << "请给这个电影打分(0~10)："<<endl;
    cin>>score;
    cout << "您打给这部电影的分数为：" <<score<<endl;

    switch (score)
    {
    case 10 :  //缺点：不能判断区间，且只能是整形：优点：效率高
        cout <<"您认为这部电影是部经典。"<<endl;
        break; //退出分支
    case 9 :
        cout <<"您认为这部电影是部经典。"<<endl;
        break;
    case 8 :
        cout <<"您认为这部电影非常好。"<<endl;
        break;
    case 7 :
        cout <<"您认为这部电影非常好。"<<endl;
        break;
    case 6 :
        cout <<"您认为这部电影一般。"<<endl;
        break;
    case 5 :
        cout <<"您认为这部电影一般。"<<endl;
        break;
    default :
        cout <<"您认为这部电影是部烂片。"<<endl;
        break;
    }

    return 0;
}

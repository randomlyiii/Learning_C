#include <iostream>
using namespace std;

int main()
{
    int num;
    cout << "让我们来玩个小游戏，你猜一个1~100的数字，请输入："<<endl;
    cin>>num;

    while ( num != 75 )
    {
        cout << "不好意思，你猜错了，请再猜一次："<<endl;
        cin>>num;
    }

    if (num == 75)
    {
        cout <<"恭喜你，猜对了！"<<endl;
    }

    return 0;
}

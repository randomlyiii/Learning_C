#include <iostream>
using namespace std;

int main()
{
    for (int i = 1; i <= 100; i++)
    {
        if (i % 7 != 1) // != 表示不等于
        {
            continue; //如果if语句成立并且执行continue命令，则在这次循环中，这该if语句后面的指令将直接略过
        }
        cout<<i<<endl;
    }

    return 0;
}

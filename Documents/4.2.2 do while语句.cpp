#include <iostream>
using namespace std;

int main()
{
    int a = 0;
    do
    {
        cout<<a<<endl;
        a++;
    }
    while (a <= 10);  //先执行do，再进入下一次判断和循环

    return 0;
}

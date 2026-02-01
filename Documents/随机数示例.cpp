#include <iostream>
#include <cstdlib>     //包含rand随机数
#include <ctime>       //包含time()函数
using namespace std;

int main()
{
    int rand_a,rand_b,rand_c;

    srand(time(0));          //设置系统时间为随机种子,使每次运行时随机数不一致
    rand_a = rand()%5;
    rand_b = rand()%10000;
    rand_c = rand()%60-30;

    cout <<rand_a<<endl;
    cout <<rand_b<<endl;
    cout <<rand_c<<endl;

    return 0;
}

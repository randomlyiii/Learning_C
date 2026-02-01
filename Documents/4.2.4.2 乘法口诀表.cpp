#include <iostream>
using namespace std;

int main()
{
    for (int i = 1; i <= 9; i++)  //外部循环用于换行
    {
        int a;  //每次重置a的值
        a = 1;
        do
        {
            cout<<a<<"x"<<i<<"="<<a*i<<" "<<"\t";  //\t用于左对齐，且要在""内
            a++;   //实现口诀中从左往右增加
        }
        while (a <= i);  //终止一行的条件
        cout<<endl;  //换行
    }

    return 0;
}

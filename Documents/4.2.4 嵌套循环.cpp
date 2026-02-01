#include <iostream>
using namespace std;

int main()
{
    for (int i = 0; i < 10; i++)   //外部循环，用于列，也就是换行
    {
        for (int i = 0; i < 10; i++)  //内部循环，用于打印行的“* ”
        {
            cout<<"* ";
        }
        cout<<endl;  //配合外部循环实现换行
    }

    return 0;
}

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    cout << setfill('*')    //设置默认的时候用*控制间隔，要用''
         <<setw(2)<<21<<endl
         <<setw(3)<<21<<endl
         <<setw(4)<<21<<endl;

         cout << setfill('*')
         <<setw(2)<<21
         <<setw(3)<<21
         <<setw(4)<<21<<endl;


         return 0;
}

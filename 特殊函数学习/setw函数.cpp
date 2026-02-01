#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    cout << setw(8)
         <<10
         <<20<<endl;//stew只影响下一个字符输出;setw用来确定显示的宽度

    cout <<setw(8)<<10
         <<setw(8)<<20<<endl;

    return 0;

}

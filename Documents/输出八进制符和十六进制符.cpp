#include <iostream>
#include <iomanip>  //使用控制符
using namespace std;

int main()
{
    int a=1001;
    cout<<"Decimal:"<<dec<<a<<endl
        <<"Hexadecimal:"<<hex<<a<<endl
        <<"Hexadecimal:"<<hex<<uppercase<<a<<endl    //uppercase使得十六进制数用大写表示
        <<"Octal:"<<oct<<a<<endl;

        return 0;
}

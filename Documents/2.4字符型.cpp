#include <iostream>
using namespace std;

int main()
{
    char ch = 'a';//只能显示单个字符，且要用单引号
    cout<<ch<<endl;
    cout<<"单个字符所占字节为："<<sizeof(ch)<<endl;

    return 0;
}

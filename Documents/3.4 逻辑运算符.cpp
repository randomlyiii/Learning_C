#include <iostream>
using namespace std;

int main()
{
    int a = 10;
    int b = 0;
    int c = 10;
    int d = 0;
    cout<<a<<endl;
    cout<<!a<<endl;
    cout<<!!a<<endl;  //若“a”为真，则“!a“为假；若“a”为假，则“!a“为真。   非

    cout<<(a && b)<<endl;
    cout<<(c && b)<<endl;
    cout<<(b && d)<<endl;
    cout<<(a && c)<<endl;

    cout<<(a || b)<<endl;
    cout<<(a || c)<<endl;
    cout<<(b || d)<<endl;

    return 0;
}
// a && b 如果两者都为真，则结果为真；否则为假。  且
// a || b 如果两个有一个为真，则结果为真；二者都为假时，结果为假。   或

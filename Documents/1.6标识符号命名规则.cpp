#include <iostream>
using namespace std;

//1、标识符不可以是关键字
//2、标识符是由字母、数字、下划线构成
//3、标识符第一个字符只能是字母或者下划线
//4、标识符区分大小写

int main()
{

    int abc = 10;
    int _abe = 20;

    cout << abc << endl;

    int num1 = 100;
    int num2 = 200;
    int sum = num1 + num2;

    cout << sum << endl;


    return 0;
}

#include <iostream>
#include<string>
#include<string.h>
using namespace std;
void funny(const int &a)
{
    //a+=10;const 修饰，无法改变
    cout<<a<<endl;system("pause");
}
int main()
{
    int a=10;
    funny(a);
}

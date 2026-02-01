#include <iostream>
#include <cstdlib>
using namespace std;
int main()
{
    char ch;
    cin>>ch;
    int a;
    a=stoi(string(1,ch));
    cout<<a*a;
}

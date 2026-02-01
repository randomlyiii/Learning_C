#include <iostream>
using namespace std;
int main()
{
    int a,b,c;
    char ch;
    cin>>a>>ch>>c;
    if(ch == 'y')
    {
        b=1;
    }
    else if(ch == 'n')
    {
        b=0;
    }
    bool a1,c1;
    a1 = (a>=5000);
    c1 = (c<=2000);
    int num;
    num = a1+b+c1;
    if(num >= 2)
    {
        cout<<"Accept";
    }
    else
    {
        cout<<"Refuse";
    }
}

#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    int n, x, y ,c,b;
    cin>>n>>x>>y;
    c = y%x;
    b = y/x;
    if (n >= b)
    {
        if (c == 0)
        {
            cout<<n-(y/x);
        }
        if (c != 0)
        {
            cout<<n-(y-c)/x-1;
        }
    }
    else if(n == 0)
    {
        cout<<n-n;
    }
    else
    {
        cout<<n-n;
    }


    return 0;
}

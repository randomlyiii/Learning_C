#include <iostream>
using namespace std;

int main()
{
    long int w,a;
    cin>>w;
    a = w%2;

    if(a != 0)
    {
        cout<<"No";
    }
    else
    {
        if(w > 2)
        {
            cout<<"Yes";
        }
        else
        {
            cout<<"No";
        }
    }
}

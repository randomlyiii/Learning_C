#include <iostream>
using namespace std;

int main()
{
    int a;
    cin>>a;
    while(1)
    {
        a++;
        int q,w,e,r;
        q = a/1000;
        w = a%1000/100;
        e = a%1000%100/10;
        r = a%1000%100%10;
        bool b;
        b = (q!=w && q!=e && q!=r && w!=e && w!=r && e!=r);
        if(b == 1)
        {
            cout<<a;
            break;
        }

    }
}

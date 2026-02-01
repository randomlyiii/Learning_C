#include <iostream>
#include <ctype.h>
#include <iomanip>
#include <cstdlib>
using namespace std;
int main()
{
        char a[0];
        cin>>a;
        int b;
        b=atoi(a);
        cout<<b*b<<endl;
        int ch0;
        ch0 = isalnum(a[0]);
        cout<<ch0;
}

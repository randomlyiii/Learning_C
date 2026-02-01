#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int a,b,c,d;
    cin>>a>>b>>c>>d;
    int maxNum=max(a,max(b,max(c,d)));

    int a1,b1,c1,d1;
    int minNum=min(a,min(b,min(c,d)));
    a1 = maxNum;
    d1 = minNum;

}

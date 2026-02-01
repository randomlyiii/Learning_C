#include <iostream>
using namespace std;
int main()
{
    int arr[3][3]=
    {
        {100,100,100},
        {90,50,100},
        {60,70,80}
    };
    int a=0,b=0,c=0;
    int cj[3]={a,b,c};
    for(int i=0;i<=2;++i)
    {
        for(int j=0;j<=2;++j)
        {
            cj[i]=cj[i]+arr[i][j];
        }
    }
    a=cj[0];b=cj[1];c=cj[2];
    cout<<a<<" "<<b<<" "<<c;
}

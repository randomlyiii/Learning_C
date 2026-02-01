#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int arr[5]={300,350,200,400,250};
    int a,b,c,d,e;
    a=arr[0];
    b=arr[1];
    c=arr[2];
    d=arr[3];
    e=arr[4];
    int maxNum=max(a,max(b,max(c,max(d,e))));
    cout<<maxNum;
}

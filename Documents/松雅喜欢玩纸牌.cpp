#include <iostream>
using namespace std;
int main()
{
    char a,b;
    cin>>a>>b;

    char k11,k12,k21,k22,k31,k32,k41,k42,k51,k52;
    cin>>k11>>k12;cin>>k21>>k22;cin>>k31>>k32;cin>>k41>>k42;cin>>k51>>k52;

    bool k1=0,k2=0,k3=0,k4=0,k5=0;
    k1 = (k11 != a && k12 != b);
    k2 = (k21 != a && k22 != b);
    k3 = (k31 != a && k32 != b);
    k4 = (k41 != a && k42 != b);
    k5 = (k51 != a && k52 != b);

    int sum=0;
    sum=k1+k2+k3+k4+k5;

    if(sum<5)
    {
        cout<<"YES";
    }
    else
    {
        cout<<"NO";
    }
}

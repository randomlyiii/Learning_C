#include <iostream>
using namespace std;

int main()
{
    long int M,N,S;
    int a;
    cin>>M>>N;
    S = M*N;
    a = S%2;
    if(a == 0)
    {
        cout<<S/2;
    }
    else
    {
        cout<<S/2+1;
    }

}

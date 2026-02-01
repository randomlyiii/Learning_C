#include <iostream>
using namespace std;
int main()
{
    int metre;
    cin>>metre;
    double sum1,sum2,t1,t2;
    t1=metre/3.0;
    t2=metre/1.2;
    sum1=t1+50;
    sum2=t2;
    if(sum1==sum2)
    {
        cout<<"All";
    }
    else if (sum1>sum2)
    {
        cout<<"Walk";
    }
    else if(sum1<sum2)
    {
        cout<<"Bike";
    }
}

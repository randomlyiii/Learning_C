#include<iostream>
using namespace std;

int main()
{
    int n;cin>>n;int doctor[n][2];for(int i=0;i<n;i++){cin>>doctor[i][0]>>doctor[i][1];}
    int day=0;
    for(int i=0;i<n;i++)
    {
        int a=0,b=0;a=doctor[i][0];b=doctor[i][1];
        while(1)
        {
            if(day==a&&i==n-1){break;}
            if(day==a){day++;break;}
            if(day<a){day++;continue;}
            else if(day>a){a=a+b;continue;}
        }
    }
    cout<<day;
}

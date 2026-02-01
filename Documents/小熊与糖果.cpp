#include <iostream>
using namespace std;
int main()
{
    int T;
    cin>>T;
    long int arr[T];
    for(int t=0;t<T;t++)
    {
        int a=0,b=0;
        cin>>a>>b;
        long long c=0,d=0;
        for(int i=1;i>0;i++)
        {
            int k=0;
            k=i%2;
            if(k != 0)
            {
                c=c+i;
            }
            else if(k == 0)
            {
                d=d+i;
            }
            if(d>b)
            {
                arr[t]=1;
                break;
            }
            else if(c>a)
            {
                arr[t]=0;
                break;
            }
        }
    }
    for(int t0=0;t0<T;t0++)
    {
        if(arr[t0]==1)
        {
            cout<<"Limak"<<endl;
        }
        else if(arr[t0]==0)
        {
            cout<<"Bob"<<endl;
        }
    }
}

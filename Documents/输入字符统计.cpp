#include <iostream>
#include <cctype>
using namespace std;
int main()
{
    int num;
    cin>>num;
    int sum=0;
    int d=0,x=0,s=0,z=0;
    for(int i=0;i<num;++i)
    {
        char a;
        cin>>a;
        if(isupper(a))
        {
            d++;
        }
        else if(islower(a))
        {
            x++;
        }
        else if(isdigit(a))
        {
            s++;
            int si;
            si=a - '0';
            sum=sum+si;
        }
        else
        {
            z++;
        }
    }
    cout<<d<<" "<<x<<" "<<s<<" "<<z<<endl;
    if(sum>0)
    {
        cout<<sum<<endl;
    }
}

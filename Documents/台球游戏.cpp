#include <iostream>
using namespace std;
int main()
{
    int num=0;
    cin>>num;
    int sum=0;
    int i=0;
    while(i < num)
    {
        char ch1;
        cin>>ch1;
        int b=0,c=0;
        if(ch1 == 'r')
        {
            cin>>b;
        }
        else
        {
            if(ch1 == 'y'){c=2;}
            else if(ch1 == 'g'){c=3;}
            else if(ch1 == 'c'){c=4;}
            else if(ch1 == 'b'){c=5;}
            else if(ch1 == 'p'){c=6;}
            else if(ch1 == 'B'){c=7;}
        }
        sum = sum+b+c;
        i++;
    }
    cout<<sum;
}

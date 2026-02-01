#include <iostream>
using namespace std;

int main()
{
    cout<<"请分别输入三只小猪A,B,C的不同体重："<<endl;
    int a,b,c;
    cin>>a>>b>>c;

    if (a > b)
    {
        if (a > c)
        {
            cout<<"小猪A最重"<<endl;
        }
        else if (a < c)
        {
            cout<<"小猪C最重"<<endl;
        }
    }
    else if (a < b)
    {
        if (b > c)
        {
            cout<<"小猪B最重"<<endl;
        }
        else if (b < c)
        {
            cout<<"小猪C最重"<<endl;
        }
    }

    return 0;
}

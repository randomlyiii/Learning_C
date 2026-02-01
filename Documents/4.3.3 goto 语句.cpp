#include <iostream>
using namespace std;

int main()
{
    cout<<"1"<<endl;

    goto FLAG;  //无条件转到标记处，中间指令省去    goto 标志；... 标志:...

    cout<<"2"<<endl;

    cout<<"3"<<endl;

    cout<<"4"<<endl;

    cout<<"5"<<endl;

    cout<<"6"<<endl;

    FLAG :     //此处为标记

    cout<<"7"<<endl;

    return 0;
}

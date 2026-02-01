#include <iostream>
using namespace std;

int main()
{
    char ch1,ch2,ch3;
    cin>>ch1;
    bool a;
    a = (ch1 == 'a' || ch1 == 'b' || ch1 == 'c' || ch1 == 'd' || ch1 == 'e' || ch1 == 'f' || ch1 == 'g' || ch1 == 'h' || ch1 == 'i' || ch1 == 'j' || ch1 == 'k' || ch1 == 'l' || ch1 == 'm' || ch1 == 'n' || ch1 == 'o' || ch1 == 'p' || ch1 == 'q' || ch1 == 'r' || ch1 == 's' || ch1 == 't' || ch1 == 'u' || ch1 == 'v' || ch1 == 'w' || ch1 == 'x' || ch1 == 'y' || ch1 == 'z' );
    ch2 = ch1 -32;
    ch3 = ch1 +32;
    if(a ==1)
    {
        cout<<ch2;
    }
    else
    {
        cout<<ch3;
    }
}

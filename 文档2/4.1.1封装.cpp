#include <iostream>
using namespace std;
const double PI=3.14;
class Circle
{
public:
    int m_r;//属性
    double calculateZC()
    {
        return 2*PI*m_r;
    }//行为
};
int main()
{
    Circle c1;
    c1.m_r=10;
    cout<<"圆的周长为"<<c1.calculateZC()<<endl;
}

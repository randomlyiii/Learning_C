#include<iostream>
using namespace std;
int main()
{
    int a=10;
    int *p=&a;
    cout<<"sizeof (int *)="<<sizeof(p)<<endl;
    cout<<"sizeof (int *)="<<sizeof(int *)<<endl;
    cout<<"sizeof (int *)="<<sizeof(char *)<<endl;
    cout<<"sizeof (int *)="<<sizeof(float *)<<endl;
    cout<<"sizeof (int *)="<<sizeof(double *)<<endl;
    //在64位操作系统中，指针占8字节，不管是哪种类型
}

#include <iostream>
using namespace std;
void printing (int **a)
{
    for(int i=0;i<4;i++)
    {
        for(int j=0;j<3;j++){cout<<a[i][j]<<" ";}cout<<endl;
    }
}
int main()
{
    int **a=new int*[4];
    for(int i=0;i<4;i++)
    {
        a[i]=new int [3];
        for(int j=0;j<3;j++)
        {
            a[i][j]=(1+i)*(1+j);
        }
    }
    printing(a);system("pause");
}

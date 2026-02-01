#include<iostream>
using namespace std;
void  getMaxSum(int  a[],  int  n,  int  &Left,  int  &Right);

int main()
{
    int  n;
    cin>>n;

    int  *p=new  int[n];

    for(int  i=0;  i<n;  i++)
        cin>>p[i];

    int  Left,  Right;
    getMaxSum(p,n,Left,Right);
    cout<<Left<<" "<<Right<<endl;
    delete[] p;
}
void getMaxSum(int  a[],  int  n,  int  &Left,  int  &Right)
{
    int max=0;
    for(int i=0;i<n;i++)
    {
        int best=0;
        for(int j=i;j<n;j++)
        {
            best+=a[j];
            if(best>max)
            {
                Left=i;Right=j;
                max=best;
            }
        }
    }
}

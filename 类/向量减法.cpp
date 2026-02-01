#include<iostream>
using namespace std;
class intMyVector
{
public:
     intMyVector(int count)
     {
        n=count;
        p=new int[count];
     }
     friend ostream& operator<<(ostream& out,intMyVector& v);
     friend istream& operator>>(istream& in,intMyVector& v);
     intMyVector operator-(intMyVector &a)
     {
         intMyVector temp(a.n);
         for(int i=0;i<n;i++)
         {
             temp.p[i]=this->p[i]-a.p[i];
         }
         return temp;
     }
private:
    int n;int *p;
};
istream& operator>>(istream& in,intMyVector& v)
{
    for(int i=0;i<v.n;i++)
    {
        in>>v.p[i];
    }
    return in;
}
ostream& operator<<(ostream& out,intMyVector& v)
{
    for(int  i=0;i<v.n;i++)
    {
        out<<v.p[i]<<"  ";
    }
    return  out;
}
int main()
{
    int    n;
    cin>>n;
    intMyVector  a(n),b(n);
    cin>>a;
    cin>>b;
    b=a-b;
    cout<<b;
    system("pause");
}


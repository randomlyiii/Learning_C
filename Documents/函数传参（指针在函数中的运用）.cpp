#include  <iostream>
using  namespace  std;
void  swap1(int  a,  int  b);
void  swap2(int  *a,  int  *b);
void  swap3(int  &a,  int  &b);
int  main()
{
        int  a=1,  b=2;

        swap1(a,  b);
        printf("%d  %d\n",    a,  b);
        swap2( &a,&b );
        printf("%d  %d\n",    a,  b);
        swap3( a,b );
        printf("%d  %d\n",    a,  b);
        return  0;
}
void  swap1(int  a,  int  b)
{
int *x=&a;int *y=&b;int t=a;
*x=b;
*y=t;
}
void  swap2(int  *a,  int  *b)
{
int t=*a;
 int &y=*b;
 *a=y;*b=t;
}
void  swap3(int  &a,  int  &b)
{
int t=a;
 int *x=&a,*y=&b;
 *x=b;*y=t;
 int *p=&a;
  cout<<p<<endl;
 cout<<&a<<endl;
  cout<<&b<<endl;
}


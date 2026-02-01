#include<iostream>
using namespace std;
int main()
{
    int t;cin>>t;int arr[t];
    for(int dd=0;dd<t;dd++)
    {
    int num=0;cin>>num;

    int a=0,b=0;
    while(1)//找num中最大平方数的平方根
    {   ++a;
        if((a*a)>num){a=a-1;break;}
        else if((a*a)==num){break;} }
    while(1)//找num中最大立方数的立方根
    {   ++b;
        if((b*b*b)>num){b=b-1;break;}
        else if((b*b*b)==num){break;} }

    int arr2[a];int arr3[a];
    for(int i0=0;i0<a;i0++){arr2[i0]=1;arr3[i0]=1;}//先重置数组，数值全为1

    for(int i1=0;i1<a;i1++){arr2[i1]=(i1+1)*(i1+1);}//统计平方

    for(int i2=0;i2<b;i2++)
    {
        int p=0;p=(i2+1)*(i2+1)*(i2+1);
        for(int k=1;k<=a;k++)//如果该立方数在平方数组中存在，重置为1
        {
            int y=0;y=k*k;
            if(y==p){p=1;break;}
        }
        arr3[i2]=p;
    }
    int sum=0;
    for(int d=0;d<a;d++)
    {
        if(arr2[d]!=1){sum++;}
        if(arr3[d]!=1){sum++;}
    }
    sum=sum+1;//1本身也要算入
    arr[dd]=sum;
    }
    for(int f=0;f<t;f++)//打印
    {
        cout<<arr[f]<<endl;
    }
}

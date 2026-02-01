#include<iostream>
using namespace std;
int main()
{
    int n;cin>>n;
    for(int i=0;i>-1;i++)
    {
        cout<<n<<" ";
        if(n<10){break;}   //退出循环
        int a=1;int ws=0;while(1){int bol=0;bol=n/a;if(bol==0){break;}ws++;a=a*10;}//判断位数
        int arr[ws];a=10;
        for(int i0=0;i0<ws;i0++)
        {
            arr[i0]=n%a/(a/10);
            a=a*10;
        }
        for(int t=0;t<ws;t++) //重置为0的位数为1
        {
            if(arr[t]==0)
            {
                arr[t]=1;
            }
        }
        int sum=1;
        for(int k=0;k<ws;k++)
        {
            sum=sum*arr[k];
        }
        n=sum;
    }
}

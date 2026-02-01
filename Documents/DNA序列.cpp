#include<iostream>
#include<algorithm>
#include<string.h>
using namespace std;

int main()
{
    int N;cin>>N;char a[N][101];
    cin.ignore(1024,'\n');      //清空输入N后的回车，以免下面 cin.getline在缓冲区识别错误
    for(int k=0;k<N;k++)
    {
        cin.getline(a[k],101);
    }
    int sum=0;int k=0;
    while(1)
    {
        if(a[1][k]!='\0'){sum++;k++;}else{break;}
    }
    cout<<sum<<endl;
    char arr[sum];
    for(int j=0;j<sum;j++)
    {
        int sum1=0,sum2=0,sum3=0,sum4=0;
        for(int i=0;i<N;i++)
        {
            if(a[i][j]=='A'){sum1++;}
            else if(a[i][j]=='G'){sum2++;}
            else if(a[i][j]=='C'){sum3++;}
            else if(a[i][j]=='T'){sum4++;}
        }
        int maxnum=max(sum1,(max(sum2,max(sum3,sum4))));
        if(maxnum==sum1){arr[j]='A';}
        else if(maxnum==sum2){arr[j]='G';}
        else if(maxnum==sum3){arr[j]='C';}else if(maxnum==sum4){arr[j]='T';}
    }
    arr[sum]='\0';//将第（sum+1）个数变成\0，即使它不存在
    cout<<arr;
}

#include<iostream>
using namespace std;
int main()
{
    int N,M;cin>>N>>M;
    int bol=0;int sum=1;//bol 用于判断方向;sum为位置编号，初始位置为1
    for(int i0=1;i0<=M;i0++)
    {
        int a=0;cin>>a;
        if(a==0){continue;}//防止误入下循环
        for(int i=1;i>0;i++)//制作来回走的模型，并且无限循环，停止条件在内部处理
        {
            if(a==0)
            {
                break;
            }
            if(bol==0)
            {
                sum=sum+a;
                if(sum<N)
                {
                    bol=0;
                    break;
                }
                else if(sum==N)
                {
                    bol=1;break;
                }
                else if(sum>N)
                {
                    a=sum-N;
                    sum=N;
                    bol=1;
                }
            }
            else if(bol==1)
            {
                sum=sum-a;
                if(sum>1)
                {
                    bol=1;
                    break;
                }
                else if(sum==1)
                {
                    bol=0;break;
                }
                else if(sum<1)
                {
                    a=1-sum;
                    sum=1;
                    bol=0;
                }
            }
        }
    }
    cout<<sum;
}

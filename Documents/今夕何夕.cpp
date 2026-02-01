#include <iostream>
using namespace std;
int main()
{
    int T;cin>>T;int arr[T];
    for(int i=0;i<T;i++)
    {
        int a=0,b=0,c=0;char d;cin>>a>>d>>b>>d>>c;int t=0;t=a;
        int sum=0;//用于判断间隔是不是7的倍数 //数学处理
        while(1)
        {
            bool r1=0;r1=(((t%4)==0&&(t%100)!=0)||(t%400)==0);//判断现年是不是闰年，闰年则为1；
            t=t+1;//明年，注意赋值
            bool r2=0;r2=(((t%4)==0&&(t%100)!=0)||(t%400)==0);//判断明年是不是闰年，闰年则为1；
            if(r1==1&&b==2&&c==29&&r2==0)  //特殊情况，闰年二月二十九
            {
                int e=0;e=t+3;//又过四年
                if((e%4)==0&&(e%100)!=0)//是闰年
                {
                    t=t+3;//主要t的赋值，下一个循环的初始t要是现年后的第四年
                    sum=sum+1461;
                }
                else//不是闰年
                {
                    t=t+7;//同理注意赋值
                    sum=sum+2921;
                }
            }
            else if(r2==1)//明年是闰年
            {
                if(b<=2){sum=sum+365;} //数学处理
                else if(b>=3){sum=sum+366;}
            }
            else if(r2==0)//明年不是闰年
            {
                if(r1==1)//现年是闰年
                {
                    if(b<=2){sum=sum+366;}
                    else if(b>2){sum=sum+365;}
                }
                else//现年不是闰年
                {
                    sum=sum+365;
                }
            }
            int k=0;k=sum%7;//退出条件
            if(k==0)
            {
                arr[i]=t;
                break;
            }
        }
    }

    for(int p=0;p<T;p++)
    {
        cout<<arr[p]<<endl;
    }
}

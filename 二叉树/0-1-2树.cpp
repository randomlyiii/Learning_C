#include<iostream>
#include <cmath>
using namespace std;
int num[2];//用来记录上一层有多少个a节点和b节点
int main()
{
    int T;
    cin>>T;
    int a,b,c;
    while(T--)
    {
        num[0]=0,num[1]=0;//初始化
        cin>>a>>b>>c;
        if(a+1!=c)//度为0的节点比度为2的节点多1
        {
            cout<<-1<<endl;
            continue;
        }
        if(a==0&&b==0&&c==1)//特殊情况判断
        {
            cout<<0<<endl;
            continue;
        }
        int h=0;//高度初始化为0
        while(a!=0)//先处理a节点
        {
            num[0]=a;
            a-=pow(2,h);//若度为2，则第h层有2的h次个节点；
            if(a>=0)h++;//填满了第h层,h++；
            if(a<0)break;//如果填不满,就结束循环
        }
        if(b==0&&a==0)cout<<h<<endl;//若b=0,a=0，则空的部分只能填一层c
        else if(b==0&&a!=0)cout<<h+1<<endl;
        //这一层填了部分a，但是未填满,则这一层剩下的部分填c，且这一层的a还有子节点，
        //则下一层还要填
        else if(b<=-a)//如果b不能填满或者刚好填满a未填满的那一层，那下一层会有c
        //因为a=a-pow(2,h)，则-a=pow(2,h)-a，即为未填满的节点数
        {
            cout<<h+1<<endl;
        }
        else//b能填满且还剩下b
        {
            if(a!=0)//a那一层未填满
            {
                num[1]=-a;//填-a个
                b+=a;//a是负数，相当于b减小了
                h++;//这一层填满了，下一层一定会有
            }
            if(num[1]==0&&num[0]==0)num[1]=1;//前面未出现过a，则根节点为b
            while(b>0)
            {
                if(num[0]!=0)//上一层有a节点
                {
                    b-=num[0]*2+num[1];
                    num[1]=num[0]*2+num[1];
                    num[0]=0;
                }
                else
                {
                    b-=num[1];//a节点处理完了
                }
                if(b<=0)//b也处理完了，最后要加一层c，有且仅有一层
                {
                    cout<<h+1<<endl;
                    break;
                }
                h++;//这层填满了还有b，继续填下一层
            }
        }
    }
}

#include<iostream>
using namespace std;

int main()
{
    int T;cin>>T;int jg[T];
    for(int p=0;p<T;p++)
    {
        int n=0,m=0;cin>>n>>m;//n点数,m线段
        int moxing[m][2],yuanpan[m][2];for(int j0=0;j0<m;j0++){yuanpan[j0][0]=0;yuanpan[j0][1]=0;moxing[j0][0]=0;moxing[j0][1]=0;}
        for(int j1=0;j1<m;j1++)//moxing为对照组
        {
            int a=0,b=0;cin>>a>>b;
            moxing[j1][0]=a;moxing[j1][1]=b;
        }//

        for(int q=0;q<m;q++)
        {
            if(moxing[q][1]<moxing[q][0]){int temp=moxing[q][0];moxing[q][0]=moxing[q][1];moxing[q][1]=temp;}
        }//进行模型组重置，线段端点左大右小
        for(int u1=0;u1<m-1;u1++)
        {
            for(int j1=0;j1<m-1-u1;j1++)
            {
                if(moxing[j1][0]>moxing[j1+1][0]){int temp=moxing[j1][0];moxing[j1][0]=moxing[j1+1][0];moxing[j1+1][0]=temp;
                temp=moxing[j1][1];moxing[j1][1]=moxing[j1+1][1];moxing[j1+1][1]=temp;}
            }
        }
        for(int u1=0;u1<m-1;u1++)
        {
            for(int j1=0;j1<m-1-u1;j1++)
            {
                if(moxing[j1][1]>moxing[j1+1][1]&&moxing[j1][0]==moxing[j1+1][0]){int temp=moxing[j1][0];moxing[j1][0]=moxing[j1+1][0];moxing[j1+1][0]=temp;
                temp=moxing[j1][1];moxing[j1][1]=moxing[j1+1][1];moxing[j1+1][1]=temp;}
            }
        }//重置模型组

        //for(int i=0;i<m;i++)
        //{
        //    cout<<moxing[i][0]<<" "<<moxing[i][1]<<endl;
        //    if(i==m-1){cout<<endl;}
        //}//







        for(int num=1;num<6;num++)
        {
            for(int q0=0;q0<m;q0++)
            {
                yuanpan[q0][0]=moxing[q0][0]+num;yuanpan[q0][1]=moxing[q0][1]+num;
            }//旋转
            for(int q=0;q<m;q++)
            {
                if(yuanpan[q][0]>n){yuanpan[q][0]=yuanpan[q][0]-n;}
                if(yuanpan[q][1]>n){yuanpan[q][1]=yuanpan[q][1]-n;}
                if(yuanpan[q][1]<yuanpan[q][0]){int temp=yuanpan[q][0];yuanpan[q][0]=yuanpan[q][1];yuanpan[q][1]=temp;}
            }//模拟圆盘，进行重置，使其合理

            for(int u1=0;u1<m-1;u1++)
            {
                for(int j1=0;j1<m-1-u1;j1++)
                {
                    if(yuanpan[j1][0]>yuanpan[j1+1][0]){int temp=yuanpan[j1][0];yuanpan[j1][0]=yuanpan[j1+1][0];yuanpan[j1+1][0]=temp;
                    temp=yuanpan[j1][1];yuanpan[j1][1]=yuanpan[j1+1][1];yuanpan[j1+1][1]=temp;}
                }
            }
            for(int u=0;u<m-1;u++)
            {
                for(int j=0;j<m-1-u;j++)
                {
                    if(yuanpan[j][1]>yuanpan[j+1][1]&&yuanpan[j][0]==yuanpan[j+1][0]){int temp=yuanpan[j][0];yuanpan[j][0]=yuanpan[j+1][0];yuanpan[j+1][0]=temp;
                    temp=yuanpan[j][1];yuanpan[j][1]=yuanpan[j+1][1];yuanpan[j+1][1]=temp;}
                }
            }//重置旋转后的圆盘


            int sum=0;
            for(int h=0;h<m;h++)
            {
                if(yuanpan[h][0]==moxing[h][0]&&yuanpan[h][1]==moxing[h][1]){sum++;}
            }


            //for(int i=0;i<m;i++)
            //{
            //    cout<<yuanpan[i][0]<<" "<<yuanpan[i][1]<<endl;
            //    if(i==m-1){cout<<endl;}
            //}//






            if(sum==m){jg[p]=1;break;}
            if(num==n-1){jg[p]=0;}
        }
    }
    for(int i=0;i<T;i++)
    {
        if(jg[i]==1){cout<<"Yes"<<endl;}
        else{cout<<"No"<<endl;}
    }
}

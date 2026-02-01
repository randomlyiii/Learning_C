#include<iostream>
using namespace std;

int main()
{
    int t;cin>>t;int jg[t];for(int q=0;q<t;q++){jg[q]=0;}
    for(int p=0;p<t;p++)
    {
        int n=0,m=0,x1=0,y1=0,x2=0,y2=0;cin>>n>>m>>x1>>y1>>x2>>y2;//向下X轴正方向 n ，向右Y轴正方向 m
        //cout<<n<<endl;cout<<m<<endl;cout<<x1<<endl;cout<<y1<<endl;cout<<x2<<endl;cout<<y2<<endl;

        if(y1>y2){int temp;temp=x1;x1=x2;x2=temp;temp=y1;y1=y2;y2=temp;}//使模型激光x1左x2右

        int z=0,y=0,s=0,x=0;
        if(x1<=x2){z=y1-1;y=m-y2;s=x1-1;x=n-x2;}
        else{z=y1-1;y=m-y2;s=x2-1;x=n-x1;}
        //cout<<z<<endl;cout<<y<<endl;cout<<s<<endl;cout<<x<<endl;//

        //左右上下可移动结果

        int moxing[n][m];for(int i1=0;i1<n;i1++){for(int i2=0;i2<m;i2++){moxing[i1][i2]=1;}}//制作模型

        moxing[x1-1][y1-1]=0;moxing[x2-1][y2-1]=0;

        int x3=0,x4=0,y3=0,y4=0;
        y3=y1-z;y4=y1+y;x3=x1-s;x4=x1+x;
        //cout<<y3<<endl;cout<<y4<<endl;cout<<x3<<endl;cout<<x4<<endl;//
        for(int i=x3-1;i<=x4-1;i++)
        {
            for(int j=y3-1;j<=y4-1;j++)
            {
                moxing[i][j]=0;
            }
        }
        y3=y2-z;y4=y2+y;x3=x2-s;x4=x2+x;
        //cout<<y3<<endl;cout<<y4<<endl;cout<<x3<<endl;cout<<x4<<endl;//
        for(int i=x3-1;i<=x4-1;i++)
        {
            for(int j=y3-1;j<=y4-1;j++)
            {
                moxing[i][j]=0;
            }
        }

        for(int i2=0;i2<n;i2++)//计数
        {
            for(int j=0;j<m;j++)
            {
                //cout<<moxing[i2][j]<<" ";//
                if(moxing[i2][j]==1)
                {
                    jg[p]=jg[p]+1;
                }
            }
            //cout<<endl;//
        }
    }
    for(int d=0;d<t;d++)
    {
        cout<<jg[d]<<endl;
    }
}

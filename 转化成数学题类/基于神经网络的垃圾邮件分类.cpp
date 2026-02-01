#include<iostream>
using namespace std;

int main()
{
    long long T;cin>>T;long long jg[T][2];
    for(long long i=0;i<T;i++)
    {
        long long N,minX,maxX;cin>>N>>minX>>maxX;
        long long moxing1=1,moxing2=0;
        for(long long j=0;j<N;j++)
        {
            long long a=0,b=0;
            cin>>a>>b;
            moxing1=moxing1*a;
            moxing2=moxing2*a+b;
            //cout<<a<<" "<<b<<endl;//
        }
        long long num=0;num=maxX-minX+1;
        long long x=0,y=0;x=moxing1%2;y=moxing2%2;
        if(x==0)
        {
            if(y==0)
            {
                jg[i][0]=num;jg[i][1]=0;
            }
            else{jg[i][0]=0;jg[i][1]=num;}
        }
        else
        {
            long long p=0;long long num1=0,num2=0;//1偶数，2奇数个数
            p=num%2;
            if(p==0){num1=num/2;num2=num/2;}
            else
            {
                p=minX%2;
                if(p==0){num1=(num-1)/2+1;num2=(num-1)/2;}
                else{num2=(num-1)/2+1;num1=(num-1)/2;}
            }
            if(y==0)
            {
                jg[i][0]=num1;
                jg[i][1]=num2;
            }
            else
            {
                jg[i][0]=num2;
                jg[i][1]=num1;
            }
        }
    }
    for(long long i=0;i<T;i++)
    {
        cout<<jg[i][0]<<" "<<jg[i][1];
        if(i!=T-1)
        {
            cout<<endl;
        }
    }
}

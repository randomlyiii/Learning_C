#include<iostream>
using namespace std;

int main()
{
    int T;cin>>T;
    for(int p=0;p<T;p++)
    {
        int n;cin>>n;int jg[n];for(int i9=0;i9<n;i9++){jg[i9]=0;}
        int student[n][2];
        for(int i=0;i<n;i++)
        {
            cin>>student[i][0]>>student[i][1];
        }
        for(int i=0;i<n-1;i++)
        {
            for(int j=0;j<n-1-i;j++)
            {
                if(student[j][0]>student[j+1][0])
                {
                    int temp=student[j][0];
                    student[j][0]=student[j+1][0];
                    student[j+1][0]=temp;
                }
            }
        }

        int time=student[0][0];
        for(int i=0;i<n;i++)
        {
            if(time<=student[i][1])
            {
                jg[i]=time;time+=1;
            }
            else{continue;}
        }
        for(int i=0;i<n;i++)
        {
            cout<<jg[i]<<" ";
            if(i==n-1){cout<<endl;}
        }
    }
}

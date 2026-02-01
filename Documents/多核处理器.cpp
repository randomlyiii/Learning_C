#include <iostream>
using namespace std;
int main()
{
    int n,m,k;cin>>n>>m>>k;
    int danyuan[k];for(int i=0;i<k;i++){danyuan[i]=1;}//存储单元0为封锁，1为运行状态
    int neihe[n];for(int i=0;i<n;i++){neihe[i]=0;}//内核0为运行状态
    int yunxing[m][n];

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>yunxing[j][i];
        }
    }
    for(int i=0;i<m;i++)//周期
    {
        for(int d=0;d<n;d++)//运行内核
        {
            if(yunxing[i][d]!=0)
            {
                int p=yunxing[i][d]-1;
                if(danyuan[p]>0&&neihe[d]==0)
                {
                    danyuan[p]+=1;
                }
                //else if(danyuan[p]==0&&neihe[d]==0){neihe[d]=i+1;}
            }
        }

        //for(int j=0;j<k;j++){cout<<danyuan[j]<<" ";}cout<<endl;//

        for(int j=0;j<k;j++)
        {
            if(danyuan[j]>2)
            {
                danyuan[j]=0;
            }//锁定
            else if(danyuan[j]!=0){danyuan[j]=1;}//重置
        }
        for(int d=0;d<n;d++)//内核锁定
        {
            int p=yunxing[i][d]-1;
            if(danyuan[p]==0&&neihe[d]==0&&yunxing[i][d]!=0)
            {
                neihe[d]=i+1;
            }
        }
        //for(int j=0;j<m;j++){cout<<neihe[j]<<" ";}cout<<endl;//
    }
    for(int i=0;i<n;i++)
    {
        cout<<neihe[i]<<endl;
    }
}

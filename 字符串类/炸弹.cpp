#include<iostream>
#include<string>
#include<string.h>
using namespace std;
bool wall(char a)
{
    if(a=='*'){return true;}else{return false;}
}
int main()
{
    int T;cin>>T;cin.ignore(1);
    for(int v=0;v<T;v++)
    {
        int x,y;cin>>x>>y;cin.ignore(1);
        char t[x][y+1];
        //
        int hangnum[x],lienum[y];int sum=0;
        for(int i=0;i<x;i++)
        {
            cin.getline(t[i],1000);t[i][y]='\0';hangnum[i]=0;
            for(int j=0;j<y;j++)
            {
                if(wall(t[i][j])){hangnum[i]++;sum++;}
                //cout<<t[i][j];//
            }//cout<<endl;//
        }//录入统计行
        //
        int hang=0,hangmax=0;
        for(int i=0;i<x;i++)
        {
            if(hangnum[i]>hangmax){hangmax=hangnum[i];hang=i;}
        }//记录可能行
        //
        int lie=0,liemax=0;
        for(int i=0;i<y;i++)
        {
            lienum[i]=0;
            for(int j=0;j<x;j++)
            {
                if(wall(t[j][i])){lienum[i]++;}
            }
        }//统计列
        for(int i=0;i<y;i++)
        {
            if(lienum[i]>liemax){liemax=lienum[i];lie=i;}
        }//推测可能列
        //
        int key=0;
        for(int i=0;i<x;i++)
        {
            for(int j=0;j<y;j++)
            {
                if(i!=hang&&j!=lie)
                {
                    if(wall(t[i][j])){key=1;break;}//墙不出现在炸弹范围外
                }
            }
        }
        if(key==1&&sum>2){cout<<"NO"<<endl;}//两个炸弹以上，上述方法可行，且两个墙必成功
        else{cout<<"YES"<<endl;}
    }
}

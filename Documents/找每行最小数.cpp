#include<iostream>
#include<climits>//INT_MAX函数头文件
using namespace std;
int main()
{
    int n,m;cin>>n>>m;
    for(int i=0;i<n;i++)
    {
        int minn=INT_MAX;//该类型的最大值
        for(int k=0;k<m;k++)
        {
            int a;cin>>a;
            if(a<=minn){minn=a;}
        }
        cout<<minn<<endl;

    }
}

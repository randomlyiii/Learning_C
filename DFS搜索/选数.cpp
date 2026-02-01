#include<iostream>
using namespace std;

int n,k;
long long ans=0;
bool Check(const int sum)
{
    for(int i = 2; i * i <= sum; i++)
        if(sum % i == 0)
            return false;
    return true;
}
void DFS(const int Num[],int cur_i,int ser,int cur_sum)
{
    /*cout<<"cur_i = "<<cur_i<<" sum = "<<cur_sum<<endl;*/
    if(ser == k){//选完了
        if(Check(cur_sum))
           ans+=1;
        return;
    }

    for(int i = cur_i ; i <= n-k+ser ; i++)//排列DFS搜索
        DFS(Num, i + 1, ser + 1, cur_sum + Num[i]);

    return;
}
int main()
{
    cin >> n >> k;
    int Num [n] ; for( int i = 0; i < n; i++){ cin>>Num[i]; }
    DFS(Num,0,0,0);
    cout<<ans;
}

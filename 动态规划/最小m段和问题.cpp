#include<iostream>
using namespace std;
#include<algorithm>
#include<cstring>
const int N = 1010;

int n, m, ans, *a, dp[N][N];
int Dynamic_Programming(){
    memset(dp, 0x3f, sizeof dp); //要找出最小值，先把dp数组初始化为一个较大值
    // dp[i][1]表示分成1段时最大值(即长为i的序列本身的和)
    for (int i = 0; i <= n; i++)
        dp[i][1] = 0;
    for (int i = 1; i <= n; i++)
    {
        dp[i][1] = dp[i - 1][1] + a[i]; //前缀和
    }
    dp[0][0] = 0;                //表示没有子序列的情况，初始为0;
    for (int i = 1; i <= n; i++) //枚举长度
    {
        for (int j = 1; j <= min(i, m); j++) //枚举分段数
        {
            // k表示的是分段的最后一段子序列的开始下标前一位
            //固定i，枚举最后一个子序列
            for (int k = 0; k < i; k++)
            {
                // dp[i][j]为前i个数分为j段的最大值的最小值
                dp[i][j] = min(dp[i][j], max(dp[k][j - 1], dp[i][1] - dp[k][1]));
                // dp[k][j-1]前k个数分成j-1段时的最大子序列的和，dp[i][1] - dp[k][1]为k到i之间的序列的和
                //将最后一个子序列与前面的最大子序列求max
            }
        }

    }

    return dp[n][m];// dp[n][m]即答案，长为n的序列分为m段，子序列和的最大值的最小值
/*————————————————

                            版权声明：本文为博主原创文章，遵循 CC 4.0 BY-SA 版权协议，转载请附上原文出处链接和本声明。

原文链接：https://blog.csdn.net/m0_62937874/article/details/134830540*/
}
int main(){
    cin >> n >> m;
    a = new int [n + 1];
    a[0] = 0;
    for(int i = 0; i < n; i++){
        cin >> a[i + 1];
    }
    ans = Dynamic_Programming();
    cout << ans;
}

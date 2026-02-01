#include<iostream>
#include<algorithm>
using namespace std;

int N, n, maxn, dpArr[100][100][2];
void ArrayInitialize(){
    int a, b;
    for(int i = 0; i < 100; i++)
        for(int j = 0; j < 100; j++){
            dpArr[i][j][0] = 0;
            dpArr[i][j][1] = -1;
        }
    for(int i = 0; i < n; i++){
            cin >> a >> b;
            maxn = max(maxn, max(a, b));
            dpArr[a][b][0] = 0;
            dpArr[b][a][0] = 0;
            dpArr[a][b][1] = 1;
            dpArr[b][a][1] = 1;
    }
    dpArr[0][0][1] = 1;
    return;
}
int dp(){
    for(int i = 0; i <= maxn; i++)
        for(int j = 0; j <= maxn; j++)
            if( dpArr[i][j][1] == -1 ){
                if( i == 0 && j  >= 0 )
                    dpArr[i][j][0] = dpArr[i][j - 1][0];
                else if( i >= 0 && j == 0 )
                    dpArr[i][j][0] = dpArr[i - 1][j][0];
                else
                    dpArr[i][j][0] = max(dpArr[i - 1][j][0], dpArr[i][j - 1][0]);
            }
            else{
                if( i == 0 && j == 0 )
                    continue;
                if( i == 0 && j  > 0 )
                    dpArr[i][j][0] = dpArr[i][j - 1][0];
                else if( i > 0 && j == 0 )
                    dpArr[i][j][0] = dpArr[i - 1][j][0];
                else if( dpArr[i - 1][j][1] == -1 && dpArr[i][j - 1][1] == -1 )
                    dpArr[i][j][0] = max(dpArr[i - 1][j][0], dpArr[i][j - 1][0]) + 1;
                else
                    dpArr[i][j][0] = max(dpArr[i - 1][j][0], dpArr[i][j - 1][0]);
            }

    for(int i = 0; i <= maxn; i++){
        for(int j = 0; j <= maxn; j++)
            cout<<dpArr[i][j][0]<<" ";
        cout<<endl;
    }cout<<endl<<"maxn = "<<maxn<<endl;

    return dpArr[maxn][maxn][0];
}
int main(){
    cin >> N;
    while(N--){
        cin >> n;
        ArrayInitialize();
        cout << dp() << endl;
    }
}

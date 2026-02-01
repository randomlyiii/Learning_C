#include<iostream>
using namespace std;
#define maxn 40
#define maxm 40
int n, m, x, y;
bool vis[maxn][maxm];
long long board[maxn][maxm];
int main()
{
    cin >> n >> m >> x >> y;
    board[0][0] = 1;//initialize
    for(int i = 0;i <= n; i++)
        for(int j=0; j<=m; j++){//initialize
            vis[i][j] = true; bool a = false;
            a = i+2 == x && ( j+1 == y || j-1 == y );
            if(a) vis[i][j] = false;
            a = i+1 == x && ( j+2 == y || j-2 == y );
            if(a) vis[i][j] = false;
            a = i-1 == x && ( j+2 == y || j-2 == y );
            if(a) vis[i][j] = false;
            a = i-2 == x && ( j+1 == y || j-1 == y );
            if(a) vis[i][j] = false;
        }    vis[x][y] = false;
    for(int i=0; i<=n; i++)//dp
        for(int j=0; j<=m; j++){
            if(i == 0 && j ==0 ) continue;
            if(i == 0)
                if(vis[i][j])
                    board[i][j] = board[i][j-1];
                else board[i][j] = 0;
            else if(j == 0)
                if(vis[i][j])
                    board[i][j] = board[i-1][j];
                else board[i][j] = 0;
            else
                if(vis[i][j])
                    board[i][j] = board[i-1][j] + board[i][j-1];
                else board[i][j] = 0;
        }
    cout<<board[n][m];
}

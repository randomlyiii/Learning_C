#include<iostream>
using namespace std;
#include<queue>
int R,C,N;
char **Town;//storage the town's map
bool **vis;//check whether it has been gone in the same BFS
queue <int> q;//bfs
queue <int> t;//cache the coordinate
string d;
void memset(){//reset the "vis"
    for(int i=0;i<R;i++)
        for(int j=0;j<C;j++)
            vis[i][j] = false;
}
void DFS(string p,int x,int y)
{
    if(p == "NORTH"){//to the north
        if(x - 1 < 0)
            return;
        for(int i = x-1, j = y; i >= 0; i--){
            if(Town[i][j] == 'X')
                break;
            if(vis[i][j])
                continue;//if it has been gone,clear,decrease the time
            t.push(i);t.push(j);
            vis[i][j] = true;
        }
    }
    else if(p == "SOUTH"){//to the south
        if(x + 1 > R-1)
            return;
        for(int i = x+1, j = y; i <= R-1; i++){
            if(Town[i][j] == 'X')
                break;
            if(vis[i][j])
                continue;
            t.push(i);t.push(j);
            vis[i][j] = true;
        }
    }
    else if(p == "WEST"){//to the west
        if(y - 1 < 0)
            return;
        for(int j = y - 1, i = x; j >= 0; j--){
            if(Town[i][j] == 'X')
                break;
            if(vis[i][j])
                continue;
            t.push(i);t.push(j);
            vis[i][j] = true;
        }
    }
    else if(p == "EAST"){
        if(y + 1 > C-1)
            return;
        for(int j = y + 1, i = x; j <= C-1; j++){
            if(Town[i][j] == 'X')
                break;
            if(vis[i][j])
                continue;
            t.push(i);t.push(j);
            vis[i][j] = true;
        }
    }
}
void BFS(string pd)
{
    memset();
    while(!q.empty()){
        int tx = q.front();
        q.pop();
        int ty = q.front();
        q.pop();
        DFS(pd, tx, ty);
    }
    while(!t.empty()){//move t to q
        q.push(t.front());
        t.pop();
        q.push(t.front());
        t.pop();
    }
}
int main()
{
    cin >> R >> C;
    Town = new char* [R]; vis = new bool* [R];//initialize
    for(int i=0;i<R;i++){
        Town[i] = new char [C]; vis[i] = new bool [C];
        for(int j=0;j<C;j++){
            cin >> Town[i][j];
            if(Town[i][j] == '*'){//record the fist location and reset
                q.push(i);
                q.push(j);
                Town[i][j] = '.';
            }
        }
    } cin >> N;
    for(int i=0;i<N;i++){
        cin >> d;
        BFS(d);
    }
    while(!q.empty()){
        int tx = q.front();
        q.pop();
        int ty = q.front();
        q.pop();
        Town[tx][ty] = '*';
    }
    for(int i=0;i<R;i++){
        for(int j=0;j<C;j++)
            cout<<Town[i][j];
        cout<<endl;
    }
}

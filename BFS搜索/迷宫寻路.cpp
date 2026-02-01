#include<iostream>
using namespace std;
char ***Labyrinth;
int n,m;
bool BFS(int i,int j)
{
    Labyrinth[i][j][1] = '1';/*reach*/
    if(i == n-1 && j == m-1)
        return true;
    bool a = 0,b = 0,c = 0,d = 0;
    if(i > 0 && Labyrinth[i-1][j][1] == '0' && Labyrinth[i-1][j][0] == '.')
        a = BFS(i-1,j);
    if(i < n-1 && Labyrinth[i+1][j][1] == '0' && Labyrinth[i+1][j][0] == '.')
        b = BFS(i+1,j);
    if(j > 0 && Labyrinth[i][j-1][1] == '0' && Labyrinth[i][j-1][0] == '.')
        c = BFS(i,j-1);
    if(j < m-1 && Labyrinth[i][j+1][1] == '0' && Labyrinth[i][j+1][0] == '.')
        d = BFS(i,j+1);
    return a || b || c || d;
}
int main()
{
    cin >> n >> m;
    Labyrinth = new char** [n];
    for(int i=0;i<n;i++){/* initializa */
        Labyrinth[i] = new char* [m];
        for(int j=0;j<m;j++){
            Labyrinth[i][j] = new char [2];
            cin >> Labyrinth[i][j][0];;
            Labyrinth[i][j][1] = '0';//check whether it has been reached;
        }
    }
    if(BFS(0,0))
        cout<<"Yes";
    else
        cout<<"No";
}

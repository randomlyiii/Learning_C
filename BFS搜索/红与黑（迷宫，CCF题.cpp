#include<iostream>
using namespace std;
#include<queue>
#include<vector>
int main()
{
    int n, m;
    cin >> n >> m;

    vector< vector<char> > maze(n, vector<char>(m));
    vector< vector<int> > visited(n, vector<int>(m, 0));
    queue< pair<int, int> > q;
    int start_x, start_y;

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin >> maze[i][j];
            if(maze[i][j] == 'S')
            {
                start_x = i; start_y = j;
            }
        }
    }

    q.push( make_pair(start_x, start_y) );
    visited[start_x][start_y] = 1;
    int dx[4] = {0, 0, 1, -1};
    int dy[4] = {1, -1, 0, 0};
    int steps = 0;
    bool found = false;
    while(!q.empty() && !found)
    {
        int size = q.size();
        for(int k = 0; k < size; ++k)
        {
            int x = q.front().first;
            int y = q.front().second;
            q.pop();
            for(int i=0;i<4;i++)
            {
                int new_x = x + dx[i];
                int new_y = y + dy[i];
                if(new_x >= 0 && new_x < n && new_y >= 0 && new_y < m && visited[new_x][new_y] == 0 && maze[new_x][new_y] != '#')
                {
                    if(maze[new_x][new_y] == 'E')
                    {
                        found = true;
                        break;
                    }
                    q.push(make_pair(new_x, new_y));
                    visited[new_x][new_y] = 1;
                }
            }
        }
        steps ++;
    }
    if(found)
        cout<<steps<<endl;
    else
        cout<<-1<<endl;
    return 0;
}


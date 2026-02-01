#include<iostream>
using namespace std;
#include<algorithm>

int R,C;
int ans = 0;

int rem_DfsSearch(int i,int j,int ***height)
{
    if(height[i][j][2] == 1)
        return height[i][j][1];
    int a = 0, b = 0, c = 0, d = 0, maxNum = 0;
    if( i > 0 && height[i-1][j][0] < height[i][j][0] )
        a = rem_DfsSearch(i-1, j, height);
    if( i < R-1 && height[i+1][j][0] < height[i][j][0] )
        b = rem_DfsSearch(i+1, j, height);
    if( j > 0 && height[i][j-1][0] < height[i][j][0] )
        c = rem_DfsSearch(i, j-1, height);
    if( j < C-1 && height[i][j+1][0] < height[i][j][0] )
        d = rem_DfsSearch(i, j+1, height);
    maxNum = a;
    if(b > maxNum)
        maxNum=b;
    if(c > maxNum)
        maxNum=c;
    if(d > maxNum)
        maxNum=d;
    height[i][j][2] = 1;
    if(maxNum + 1 > height[i][j][1])
        height[i][j][1] = maxNum+1;
    return maxNum + 1;
}
void rem_Search(int ***height)
{
    for(int i=0;i<R;i++)
    {
        for(int j=0;j<C;j++)
        {
            ans = max( ans, rem_DfsSearch(i,j,height) );
            //cout<<"i = "<<i<<" j = "<<j<<" ans = "<<ans<<endl;//
        }
    }
}
int main()
{
    cin >> R >> C;
    int ***height = new int** [R];
    for(int i=0;i<R;i++)
    {
        height[i] = new int* [C];
        for(int j=0;j<C;j++)
        {
            height[i][j] = new int[3];
            cin >> height[i][j][0];
            height[i][j][1] = 0; //remember the max way_num
            height[i][j][2] = 0; //check whether it has done Dfs
        }
    }
    rem_Search(height);
    cout<<ans;
}

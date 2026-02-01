#include<iostream>
#include<string.h>
#include<algorithm>
using namespace std;

int main()
{
    char s[101],t[101];cin.getline(s,100);cin.getline(t,100);
    int n=strlen(s),m=strlen(t);
    long long arr[m+1][n+1];arr[0][0]=0;
    //for(int i=0;i<=m;i++){arr[i][0]=0;}
    //for(int i=0;i<=n;i++){arr[0][i]=0;}
    for(int i=0;i<=m;i++)
    {
        for(int j=0;j<=n;j++)
        {
            if(i==0){arr[i][j]=0;continue;}else if(j==0){arr[i][j]=0;continue;}
            if(t[i-1]==s[j-1]){arr[i][j]=arr[i-1][j-1]+1;}
            else{arr[i][j]=max(arr[i-1][j],arr[i][j-1]);}
        }
    }
    cout<<arr[m][n];
}

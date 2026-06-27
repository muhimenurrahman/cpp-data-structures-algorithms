#include<bits/stdc++.h>
#define pii pair<int,int>
using namespace std;
const int N = 1e3+5;
bool visited[N][N];
int n,m;
char a[N][N];
vector <pii> path = {{1,0},{-1,0},{0,1},{0,-1}};
bool isValid(int ci , int cj)
{
    if(ci>=0 && ci < n && cj>=0 && cj < m && a[ci][cj] == '.')
    {
        return true;
    }
    return false;
}
void dfs(int si, int sj)
{
    visited[si][sj]=true;
    for(int i=0;i<4;i++)
    {
        pii child = path[i];
        int ci = child.first + si;
        int cj = child.second + sj;
        if(isValid(ci,cj) && !visited[ci][cj])
        {
            dfs(ci,cj);
        }
    }
}
int main()
{
    cin>>n>>m;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>a[i][j];
        }
    }
    int cnt=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(!visited[i][j] && a[i][j] == '.')
            {
                cnt++;
                dfs(i,j);
            }
        }
    }
    cout<<cnt<<endl;
    return 0;
}
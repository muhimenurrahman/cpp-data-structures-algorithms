#include<bits/stdc++.h>
# define pii pair<int,int>
using namespace std;
const int N = 1e3+5;
char adj[N][N];
bool visited[N][N];
int n,m;
int cnt;
vector <pii> path = {{1,0},{-1,0},{0,1},{0,-1}};
bool isValid(int ci , int cj)
{
    if(ci>=0 && ci < n && cj>=0 && cj < m && adj[ci][cj] == '.')
    {
        return true;
    }
    return false;
}
void dfs(int si, int sj)
{
    cnt++;
    visited[si][sj]=true;
    for(int i=0;i<4;i++)
    {
        pii p = path[i];
        int ci = si+p.first;
        int cj = sj+p.second;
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
            cin>>adj[i][j];
        }
    }
    int mn = INT_MAX;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if((!visited[i][j]) && adj[i][j]=='.')
            {
                cnt = 0;
                dfs(i,j);
                mn = min(cnt,mn);
            }
        }
    }
    if(cnt==0) cout<<-1<<endl;
    else cout<<mn<<endl;
    return 0;
}
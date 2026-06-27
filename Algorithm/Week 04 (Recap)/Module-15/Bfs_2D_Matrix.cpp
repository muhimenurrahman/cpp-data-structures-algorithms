#include<bits/stdc++.h>
#define pii pair<int,int>
using namespace std;
const int N = 1e3+5;
bool visited[N][N];
int dist[N][N];
vector <pii> path = {{1,0},{-1,0},{0,1},{0,-1}};
int n,m;
bool isValid(int ci, int cj)
{
    if(ci>=0 && ci <=n && cj>=0 && cj<=m)
    {
        return true;
    }
    return false; 
}
void bfs_matrix(int si, int sj)
{
    queue <pii> q;
    q.push({si,sj});
    dist[si][sj]=0;
    visited[si][sj]=true;
    while(!q.empty())
    {
        pii parent = q.front();
        q.pop();
        int pi = parent.first;
        int pj = parent.second;
        for(int i=0;i<4;i++)
        {
            pii child = path[i];
            int ci = pi+child.first;
            int cj = pj+child.second;
            if((isValid(ci,cj)) && !visited[ci][cj])
            {
                q.push({ci,cj});
                visited[ci][cj]=true;
                dist[ci][cj] = dist[pi][pj]+1;
            }
        }
    }
}
int main()
{
    cin>>n>>m;
    char a[n][m];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>a[i][j];
        }
    }
    int si, sj;
    cin>>si>>sj;
    bfs_matrix(si,sj);
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
           cout<<dist[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
#include <bits/stdc++.h>
using namespace std;

const int N=1e3+5;
bool visited[N][N];
int dist[N][N];
vector<pair<int,int>>path={{1,2},{2,1},{2,-1},{1,-2},{-1,-2},{-2,-1},{-2,1},{-1,2}};
int n, m;
bool isValid(int ci, int cj)
{
    if (ci>=0 && ci<n && cj>=0 && cj<m)
    {
        return true;
    }
    return false;
}

void bfs_matrix(int si, int sj)
{
    queue<pair<int,int>> q;
    q.push({si, sj});
    dist[si][sj]=0;
    visited[si][sj]=true;

    while(!q.empty())
    {
        pair<int,int> parent = q.front();
        q.pop();
        int pi = parent.first;
        int pj = parent.second;

        for(int i=0;i<8;i++)
        {
            pair<int, int> child = path[i];
            int ci=pi+child.first;
            int cj=pj+child.second;

            if(isValid(ci,cj) && !visited[ci][cj])
            {
                q.push({ci,cj});
                visited[ci][cj] = true;
                dist[ci][cj] = dist[pi][pj]+1;
            }
        }
    }
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        int si, sj, di, dj;
        cin>>si>>sj;
        cin>>di>>dj;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                visited[i][j] = false;
                dist[i][j] = -1;
            }
        }
        bfs_matrix(si, sj);
        if(visited[di][dj])
        {
            cout<<dist[di][dj]<<endl;
        }
        else
        {
            cout<<-1<<endl;
        }
    }
    return 0;
}

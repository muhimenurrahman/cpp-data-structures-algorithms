#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+5;
vector<int> adj[N];
bool visited[N];
int level[N];
int parent[N];
void bfs(int s)
{
    queue<int>q;
    q.push(s);
    visited[s]=true;
    level[s]=1;
    parent[s]=-1;
    while(!q.empty())
    {
        int u = q.front();
        q.pop();
        for(int v : adj[u])
        {
            if(visited[v]==true) continue;
            q.push(v);
            visited[v]=true;
            level[v]=level[u]+1;
            parent[v]=u;
        }
    }
}
int main()
{
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=m;i++)
    {
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<int>path;
    bfs(1);
    cout<<level[n]<<endl;
    int current = n;
    while(true)
    {
        if(current==parent[1]) break;
        path.push_back(current);
        current = parent[current];
    }
    reverse(path.begin(),path.end());
    for(int nodes:path)
    {
        cout<<nodes<<" ";
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
int const N = 1e3+5;
vector<int> adj[N];
bool visited[N];
bool cycle_dfs(int u, int p)
{
    bool cycleExisits=false;
    visited[u]=true;
    for(int v:adj[u])
    {
        if(v==p) continue;
        if(visited[v]==true)
        return true;
        cycleExisits=cycleExisits||cycle_dfs(v,u);
    }
    return cycleExisits;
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
    bool isCycle=false;
    for(int i=1;i<=n;i++)
    {
        if(visited[i]==true) continue;
        isCycle=isCycle||cycle_dfs(i,-1);
    }
    if(isCycle) cout<<"Cycle Detected!"<<endl;
    else cout<<"No Cycle detected"<<endl;
    return 0;
}
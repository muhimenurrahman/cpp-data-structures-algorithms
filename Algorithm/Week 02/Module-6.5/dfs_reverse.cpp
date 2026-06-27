#include<bits/stdc++.h>
using namespace std;
int const N = 1e+5;
vector<int> adj[N];
bool visited[N];
void dfs(int u)
{
    
    visited[u]=true;
    for(int v:adj[u])
    {
        if(visited[v]==true) continue;
        dfs(v); 
    }
    cout<<u<<endl;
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
        //for undirected:
        adj[v].push_back(u);
    }
    dfs(1);
    return 0;
}
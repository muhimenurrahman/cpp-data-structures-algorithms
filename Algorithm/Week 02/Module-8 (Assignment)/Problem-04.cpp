#include<bits/stdc++.h>
using namespace std;
int const N = 1e5+5;
vector<int> adj[N];
bool visited[N];
int houses=-1;
void dfs(int u)
{
    visited[u]=true;
    houses++;
    for(int v:adj[u])
    {
        if(visited[v]==true) continue;
        dfs(v);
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
    }
    int k;
    cin>>k;
    dfs(k);
    cout<<houses<<endl;
    return 0;
}
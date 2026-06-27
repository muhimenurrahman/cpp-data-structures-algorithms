#include<bits/stdc++.h>
using namespace std;
int const N= 1e+5;
vector<int> adj[N];
bool visiting[N];
int depth[N];
void dfs(int u)
{
    visiting[N]=true;
    for(int v:adj[u])
    {
        depth[v]=depth[u]+1;
        if(visiting[v]==true) continue;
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
    int x;
    cin>>x;
    dfs(1);
    cout<<"Depth of "<<x<<"= "<<depth[x]<<endl;
    return 0;
}
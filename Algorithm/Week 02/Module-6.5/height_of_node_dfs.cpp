#include<bits/stdc++.h>
using namespace std;
int const N= 1e+5;
vector<int> adj[N];
bool visiting[N];
int height[N];
void dfs(int u)
{
    visiting[N]=true;
    for(int v:adj[u])
    {
        
        if(visiting[v]==true) continue;
        dfs(v);
        height[u]=max(height[u],height[v]+1);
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
    cout<<"height of "<<x<<" = "<<height[x]<<endl;
    return 0;
}
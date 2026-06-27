#include<bits/stdc++.h>
using namespace std;
int const N = 1e+5;
vector <int> adj[N];
bool visiting[N];
int depth[N];
int height[N];
void dfs(int u)
{
    visiting[u]==true;
    for(int v:adj[u])
    {
        if(visiting[v]==true) continue;
        depth[v] = depth[u]+1;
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
    dfs(1);
    for(int i=1;i<=n;i++)
    {
        cout<<"Depth of "<<i<<": "<<depth[i]<<endl;
    }
    cout<<endl<<"****************"<<endl<<endl;
    for(int i=1;i<=n;i++)
    {
        cout<<"Height of "<<i<<": "<<height[i]<<endl;
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
int const N=1e5+5;
vector<int> adj[N];
bool visited[N];
int level[N];
void bfs_level(int s)
{
    queue<int>q;
    q.push(s);
    visited[s]=true;
    level[s]=0;
    while(!q.empty())
    {
        int u = q.front();
        q.pop();
        for(int v:adj[u])
        {
            if(visited[v]==true) continue;
            level[v]=level[u]+1;
            q.push(v);
            visited[v]=true;
        }
    }
    
}
int main()
{
    vector<int> pza_shops;
    int n,e;
    cin>>n>>e;
    for(int i=1;i<=e;i++)
    {
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    int x;
    cin>>x;
    bfs_level(0);
    for(int i=0;i<=n;i++)
    {
        if(visited[i]==true && level[i]==x)
        {
            pza_shops.push_back(i);
        }
    }
    if(!pza_shops.empty())
    {
        for(int ans:pza_shops)
        {
            cout<<ans<<" ";
        }
    }
    else
    {
        cout<<-1<<endl;
    }
    return 0;
}
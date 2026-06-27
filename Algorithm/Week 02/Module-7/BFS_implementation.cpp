#include<bits/stdc++.h>
using namespace std;
int const N = 1e3+5;
vector<int> adj[N];
bool visiting[N];
int level[N];
void bfs(int s)
{
    queue<int>q;
    q.push(s);
    visiting[s]=true;
    level[s]=0;
    while(!q.empty())
    {
        int u = q.front();
        q.pop();
        for(int v:adj[u])
        {
            if(visiting[v]==true) continue;
            q.push(v);
            visiting[v]=true;
            level[v]=level[u]+1;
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
    }
    bfs(1);
    for(int i=1;i<=n;i++)
    {
        cout<<"Level of "<<i<<": "<<level[i]<<endl;
    }
    return 0;
}
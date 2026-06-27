#include<bits/stdc++.h>
using namespace std;
int const N = 1e3+5;
vector<int> adj[N];
bool visited[N];
int bfs_cc(int s)
{
    int count=1;
    queue<int>q;
    q.push(s);
    visited[s]=true;
    while(!q.empty())
    {
        int u = q.front();
        q.pop();
        for(int v:adj[u])
        {
            if(visited[v]==true) continue;
            q.push(v);
            count++;
            visited[v]=true;
        }
    }
    return count;
}
int main()
{
    int n,m;
    cin>>n>>m;
    vector<int>nodes;
    vector<int> components;
    for(int i=1;i<=m;i++)
    {
        int u,v;
        cin>>u>>v;
        nodes.push_back(u);
        nodes.push_back(v);
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    for(int i:nodes)
    {
        if(visited[i]==true) continue;
        int ans = bfs_cc(i);
        if(ans!=1)
        {
            components.push_back(ans);
        }
    }
    sort(components.begin(),components.end());
    for(int val:components)
    {
        cout<<val<<" ";
    }
    return 0;
}
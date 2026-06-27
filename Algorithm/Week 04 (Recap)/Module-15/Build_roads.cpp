#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+5;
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
    int count = 0;
    vector<int> representative;
    for(int i=1;i<=n;i++)
    {
        if(visited[i]==true) continue; 
        representative.push_back(i);
        dfs(i);
        count++;
    }
    cout<<count-1<<endl;
    for(int i=0;i<representative.size()-1;i++)
    {
        cout<<representative[i]<<" "<<representative[i+1]<<endl;
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
int const N = 1e3+5;
vector<int> adj[N];
bool visited[N];
vector<int> cc_list;
void dfs(int u)
{
    visited[u]=true;
    cc_list.push_back(u);
    for(int v:adj[u])
    {
        if(visited[v]) continue;
        dfs(v);
    }
}
int count_cc(int n)
{
    int cc=0;
    for(int i=1;i<=n;i++)
    {
        if(visited[i]==true) continue;
        dfs(i);
        cc++;
    }
    return cc;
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
    int total_cc = count_cc(n);
    cout<<total_cc<<endl;
    int cc=0;
    for(int i=1;i<=N;i++)
    {
        visited[i]=false;
    }
    for(int i=0;i<=n;i++)
    {
        cc_list.clear();
        if(visited[i]==true) continue;
        dfs(i);
        cc++;
        cout<<"Component "<<cc<<" : ";
        for(int ans:cc_list)
        {
            cout<<ans<<" ";
        }
        cout<<endl;
    }
    return 0;
}
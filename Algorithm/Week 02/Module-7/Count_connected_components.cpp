#include<bits/stdc++.h>
using namespace std;
int const N = 1e3+5;
vector <int> adj[N];
vector<int> cc_list;
bool visiting[N];
void dfs(int u)
{
    visiting[u]=true;
    cc_list.push_back(u);
    for(int v:adj[u])
    {
        if(visiting[v]==true) continue;
        dfs(v);
    }
}
void bfs(int s)
{
    queue<int>q;
    q.push(s);
    visiting[s]=true;
    while(!q.empty())
    {
        int u = q.front();
        q.pop();
        for(int v:adj[u])
        {
            if(visiting[v]==true) continue;
            q.push(v);
            visiting[v]=true;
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
        adj[v].push_back(u);
    }
    int cc=0;
    for(int i=1;i<=n;i++)
    {
        if(visiting[i]==true) continue;
        dfs(i);//could have also used bfs
        cc++;
        cout<<"Connected Componenets "<<cc<<" = ";
        for(int v:cc_list)
        {
            cout<<v<<" ";
        }
        cc_list.clear();
        cout<<endl;
    }
    return 0;
}
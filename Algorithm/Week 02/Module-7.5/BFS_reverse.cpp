#include<bits/stdc++.h>
using namespace std;
int const N=1e3+5;
vector<int> adj[N];
bool visited[N];
void bfs_reverse(int s)
{
    queue<int>q;
    stack <int> st;
    q.push(s);
    visited[s]=true;
    while(!q.empty())
    {
        int u = q.front();
        q.pop();
        st.push(u);
        for(int v:adj[u])
        {
            if(visited[v]==true) continue;
            q.push(v);
            visited[v]=true;
        }
    }
    while(!st.empty())
    {
        cout<<st.top()<<" ";
        st.pop();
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
    bfs_reverse(1);
    return 0;
}
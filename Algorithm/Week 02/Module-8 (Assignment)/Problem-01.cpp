#include<bits/stdc++.h>
using namespace std;
int const N = 1e5+5;
vector <int> adj[N];
bool visited[N];
int level[N];
void distance_bfs(int s, int d)
{
    queue<int> q;
    q.push(s);
    visited[s]=true;
    level[s]=0;
    while(!q.empty())
    {
        int u = q.front();
        q.pop();
        if(u==d) return;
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
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=m;i++)
    {
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    int q;
    cin>>q;
    while(q--)
    {
        int s,d;
        cin>>s>>d;
        for(int i=0;i<=N;i++)
        {
            visited[i]=false;
            level[i]=0;
        }
        distance_bfs(s,d);
        if((visited[s]==true)&&(visited[d]==true))
        {
            int ans = abs(level[s]-level[d]);
            cout<<ans<<endl;
        }
        else
        {
            cout<<-1<<endl;
        }
    }
    return 0;
}
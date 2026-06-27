#include<bits/stdc++.h>
using namespace std;
int const N = 1e5+5;
vector <pair<int,int>> adj[N];
int dist[N];
void dijkstra(int s)
{
    queue<int> q;
    q.push(s);
    dist[s]=0;
    while(!q.empty())
    {
        int u = q.front();
        q.pop();
        for(int i=0;i<adj[u].size();i++)
        {
            pair<int,int> pr = adj[u][i];
            int selectedNode = pr.first;
            int edgeCost = pr.second;
            if(dist[u]+edgeCost < dist[selectedNode])
            {
                q.push(selectedNode);
                dist[selectedNode] = dist[u]+edgeCost;
            }
        }
    }
}
int main()
{
    int n,e;
    cin>>n>>e;
    for(int i=1;i<=e;i++)
    {
        int a,b,w;
        cin>>a>>b>>w;
        adj[a].push_back({b,w});
        adj[b].push_back({a,w});
    }
    for(int i=1;i<=n;i++)
    {
        dist[i]=INT_MAX;
    }
    dijkstra(1);
    for(int i=1;i<=n;i++)
    {
        cout<<"node "<< i <<" : "<<dist[i]<<endl;
    }
    return 0;
}
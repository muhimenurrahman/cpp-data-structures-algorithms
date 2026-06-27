#include<bits/stdc++.h>
using namespace std;
int const N = 1e5+5;
vector <pair<int,int>> adj[N];
int dist[N];
bool visited[N];
void dijkstra(int s)
{
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> q;
    dist[s]=0;
    q.push({dist[s],s});
    while(!q.empty())
    {
        pair<int,int> parent = q.top();
        int parentNode = parent.second;
        int parentCost = parent.first;
        q.pop();
        if(visited[parentNode]) continue;
        for(int i=0;i<adj[parentNode].size();i++)
        {
            pair<int,int> pr = adj[parentNode][i];
            int childNode = pr.first;
            int edgeCost = pr.second;
            if(parentCost+edgeCost < dist[childNode]) 
            {
                dist[childNode] = parentCost+edgeCost;
                q.push({dist[childNode],childNode});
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
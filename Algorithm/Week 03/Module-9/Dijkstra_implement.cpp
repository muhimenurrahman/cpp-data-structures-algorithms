#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
int nodes, edges;
vector<pair<int, int>> adj[N];
long long int dist[N];
bool visited[N];
void dijkstra(int source)
{
    for (int i = 1; i <= nodes; i++)
    {
        dist[i] = INT_MAX;
    }
    dist[source] = 0;
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push({dist[source], source});
    while (!pq.empty())
    {
        pair<int, int> f = pq.top();
        pq.pop();
        int selectedNode = f.second;
        if (visited[selectedNode] == true)
            continue;
        visited[selectedNode] = true;
        for (auto child : adj[selectedNode])
        {
            int edgeCost = child.first;
            int v = child.second;
            if ((dist[selectedNode] + edgeCost) < dist[v])
            {
                dist[v] = dist[selectedNode] + edgeCost;
                pq.push({dist[v], v});
            }
        }
    }
}
int main()
{
    cin >> nodes >> edges;
    for (int i = 1; i <= edges; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({w, v});
        adj[v].push_back({w, u});
    }
    int source;
    cin >> source;
    dijkstra(source);
    for(int i=1;i<=nodes;i++)
    {
        cout<<dist[i]<<" ";
    }
    return 0;
}
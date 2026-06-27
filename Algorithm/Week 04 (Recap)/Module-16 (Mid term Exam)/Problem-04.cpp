#include<bits/stdc++.h>
using namespace std;
int const N = 1e5+5;
vector <pair<long long int,long long int>> adj[N];
long long int dist[N];
bool visited[N];
void dijkstra(int s)
{
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> q;
    dist[s]=0;
    q.push({dist[s],s});
    while(!q.empty())
    {
        pair<long long int,long long int> parent = q.top();
        int parentNode = parent.second;
        int parentCost = parent.first;
        q.pop();
        if(visited[parentNode]) continue;
        for(int i=0;i<adj[parentNode].size();i++)
        {
            pair<long long int,long long int> pr = adj[parentNode][i];
            long long int childNode = pr.first;
            long long int edgeCost = pr.second;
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
    long long int n,e;
    cin>>n>>e;
    for(int i=1;i<=e;i++)
    {
        long long int a,b,w;
        cin>>a>>b>>w;
        adj[a].push_back({b,w});
        adj[b].push_back({a,w});
    }
    for(long long int i=1;i<=n;i++)
    {
        dist[i]=INT_MAX;
    }
    long long int S;
    cin>>S;
    dijkstra(S);
    long long int q;
    cin>>q;
    while(q--)
    {
        long long int D,DW;
        cin>>D>>DW;
        if(dist[D]<=DW)
        {
            cout<<"YES"<<endl;
        }
        else cout<<"NO"<<endl;
    }
    return 0;
}
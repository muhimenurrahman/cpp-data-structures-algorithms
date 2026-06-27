#include<bits/stdc++.h>
using namespace std;
const int INF = 1e6;
class Edge
{
    public:
    int u;
    int v;
    int w;
    Edge(int u,int v,int w)
    {
        this->u = u;
        this->v = v;
        this->w = w;
    }
};
int main()
{
    int n,m;
    cin>>n>>m;
    int dist[n+1];
    for(int i=1;i<=n;i++)
    {
        dist[i] = INF;
    }
    dist[1]=0;
    vector<Edge> v;
    for(int i=1;i<=m;i++)
    {
        int a,b,w;
        cin>>a>>b>>w;
        Edge ed(a,b,w);
        v.push_back(ed);
    }
    for(int i=1;i<=n-1;i++)
    {
        for(Edge j : v)
        {
            Edge p = j;
            int a = p.u;
            int b = p.v;
            int w = p.w;
            if(dist[a]<INF && (dist[a]+w)<dist[b])
            {
                dist[b] = dist[a]+w;
            }
        }
    }
    for(int i=1;i<=n;i++)
    {
        if(dist[i]==INF) cout<<30000<<" ";
        else cout<<dist[i]<<" ";
    }
    return 0;
}
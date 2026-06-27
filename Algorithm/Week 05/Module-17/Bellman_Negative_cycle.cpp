#include<bits/stdc++.h>
using namespace std;
class Edge
{
    public:
    int u;
    int v;
    int w;
    Edge(int u, int v, int w)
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
    vector<Edge> v;
    for(int i=1;i<=m;i++)
    {
        int a,b,w;
        cin>>a>>b>>w;
        Edge ed(a,b,w);
        v.push_back(ed);
    }
    int dist[n+1];
    for(int i=1;i<=n;i++)
    {
        dist[i] = INT_MAX;
    }
    dist[1]=0;
    for(int i=1;i<=n-1;i++)
    {
        for(Edge j : v)
        {
            Edge p =j;
            int a = p.u;
            int b = p.v;
            int w = p.w;
            if( (dist[a]+w)<dist[b])
            {
                dist[b] = dist[a]+w;
            }
        }
    }
    bool cycle = false;
    for(Edge j : v)
        {
            Edge p =j;
            int a = p.u;
            int b = p.v;
            int w = p.w;
            if( (dist[a]+w)<dist[b])
            {
                cycle = true;
                break;
            }
        }
    if(cycle) cout<<"CYCLE Detected";
    else  cout<<"CYCLE Not Detected";
    return 0;
}
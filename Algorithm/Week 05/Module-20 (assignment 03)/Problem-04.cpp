#include<bits/stdc++.h>
using namespace std;
class Edge
{
    public:
    long long int u;
    long long int v;
    long long int w;
    Edge(long long int u, long long int v, long long int w)
    {
        this->u = u;
        this->v = v;
        this->w = w;
    }
};
int main()
{
    long long int n,m;
    cin>>n>>m;
    vector<Edge> v;
    for(long long int i=1;i<=m;i++)
    {
        long long int a,b,w;
        cin>>a>>b>>w;
        Edge ed(a,b,w);
        v.push_back(ed);
    }
    long long int dist[n+1];
    for(int i=1;i<=n;i++)
    {
        dist[i] = LONG_MAX;
    }
    long long int s;
    cin>>s;
    dist[s]=0;
    for(long long int i=1;i<=n-1;i++)
    {
        for(Edge j : v)
        {
            Edge p =j;
            long long int a = p.u;
            long long int b = p.v;
            long long int w = p.w;
            if((dist[a]!=LONG_MAX) && (dist[a]+w)<dist[b])
            {
                dist[b] = dist[a]+w;
            }
        }
    }
    bool cycle = false;
    for(Edge j : v)
        {
            Edge p =j;
            long long int a = p.u;
            long long int b = p.v;
            long long int w = p.w;
            if((dist[a]!=LONG_MAX) && (dist[a]+w)<dist[b])
            {
                cycle = true;
                break;
            }
        }
    if(cycle) cout<<"Negative Cycle Detected";
    else
    {
        long long int t;
        cin>>t;
        while(t--)
        {
            long long int d;
            cin>>d;
            if(dist[d]==LONG_MAX) cout<<"Not Possible"<<endl;
            else cout<<dist[d]<<endl;
        }
    }
    return 0;
}
#include<bits/stdc++.h>
#define pii pair<int,int>
using namespace std;
const int N = 1e5+6;
vector <pii> adj[N];
bool visited[N];
long long int cost = 0;
class Edge
{
    public:
    int a,b,w;
    Edge(int a, int b, int w)
    {
        this->a=a;
        this->b=b;
        this->w=w;
    }
};
class cmp
{
    public:
    bool operator()(Edge p, Edge q)
    {
        return p.w > q.w;

    }
};
void prim_s(int s)
{
    priority_queue<Edge,vector<Edge>,cmp>pq;
    pq.push(Edge(s,s,0));
    vector<int> edgeCost;
    while(!pq.empty())
    {
        Edge f = pq.top();
        pq.pop();
        int a = f.a;
        int b = f.b;
        int w = f.w;
        if(visited[b]==true) continue;
        visited[b]=true;
        edgeCost.push_back(w);
        for(pii j : adj[b])
        {
            if(visited[j.first]==true) continue;
            pq.push(Edge(b,j.first,j.second));
        }
    }
    for(long long int ans : edgeCost)
    {
        cost+=ans;
    }
}
int main()
{
    int n,e;
    cin>>n>>e;
    while(e--)
    {
        int a,b,w;
        cin>>a>>b>>w;
        adj[a].push_back({b,w});
        adj[b].push_back({a,w});
    }
    prim_s(1);
    bool flag = true;
    for(int i=1;i<=n;i++)
    {
        if(!visited[i])
        {
            flag = false;
        }
    }
    if(flag) cout<<cost;
    else cout<<"IMPOSSIBLE";
    return 0;
}
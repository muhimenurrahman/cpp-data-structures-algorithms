#include<bits/stdc++.h>
#define pii pair<int,int>
using namespace std;
const int N = 1e5+5;
vector<pii> adj[N];
bool visited[N];
class Edge
{
    public:
    int a;
    int b;
    int w;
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
    vector<Edge> edgeList;
    priority_queue<Edge, vector<Edge>, cmp>pq;
    pq.push(Edge(s,s,0));
    while(!pq.empty())
    {
        Edge f = pq.top();
        pq.pop();
        int a = f.a;
        int b = f.b;
        int w = f.w;
        if(visited[b] == true) continue;
        visited[b]=true;
        edgeList.push_back(f);
        for(pii j : adj[b])
        {
            if(visited[j.first]==true) continue;
            pq.push(Edge(b,j.first,j.second));
        }
    }
    edgeList.erase(edgeList.begin());
    for(Edge ans : edgeList)
    {
        cout<<ans.a<<" "<<ans.b<<" "<<ans.w<<endl;
    }
}
int main()
{
    int n,m;
    cin>>n>>m;
    while(m--)
    {
        int a,b,w;
        cin>>a>>b>>w;
        adj[a].push_back({b,w});
        adj[b].push_back({a,w});
    }
    prim_s(1);
    return 0;
}
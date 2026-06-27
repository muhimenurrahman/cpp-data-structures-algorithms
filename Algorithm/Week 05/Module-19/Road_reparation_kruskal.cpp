#include<bits/stdc++.h>
using namespace std;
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
const int N = 1e5+5;
int parent[N];
int parentSize[N];
void dsu_set()
{
    for(int i=0;i<N;i++)
    {
        parent[i]=-1;
        parentSize[i]=1;
    }
}
int dsu_find_leader(int node)
{
    while(parent[node]!=-1)
    {
        node = parent[node];
    }
    return node;
}
void dsu_union_size(int a, int b)
{
    int leaderA = dsu_find_leader(a);
    int leaderB = dsu_find_leader(b);
    if(leaderA!=leaderB)
    {
        if(parentSize[leaderA] < parentSize[leaderB])
        {
            parent[leaderA] = leaderB;
            parentSize[leaderB] += parentSize[leaderA]; 
        }
        else
        {
            parent[leaderB] = leaderA;
            parentSize[leaderA] += parentSize[leaderB]; 
        }
    }
}
bool cmp(Edge a, Edge b)
{
    return a.w < b.w;
}
int main()
{
    int n,m;
    cin>>n>>m;
    vector<Edge> v;
    vector<Edge> ans;
    while(m--)
    {
        int a, b, w;
        cin>>a>>b>>w;
        v.push_back(Edge(a,b,w));
    }
    sort(v.begin(),v.end(),cmp);
    dsu_set();
    for(Edge val : v)
    {
        int a = val.a;
        int b = val.b;
        int w = val.w;
        int leaderA = dsu_find_leader(a);
        int leaderB = dsu_find_leader(b);
        if(leaderA == leaderB) continue;
        ans.push_back(val);
        dsu_union_size(a,b);
    }
    long long int cnt =0;
    for(Edge val : ans)
    {
        cnt+=val.w;
    }
    if(ans.size()==n-1)
    {
        cout<<cnt;
    }
    else cout<<-1;
    return 0;
}
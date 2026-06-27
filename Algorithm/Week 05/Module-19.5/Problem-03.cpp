#include<bits/stdc++.h>
using namespace std;
const int N = 1e3+5;
int parent[N];
int parentSize[N];
void dsu_set()
{
    for(int i=0;i<N;i++)
    {
        parent[i] = -1;
        parentSize[i] = 0;
    }
}
int find_leader(int node)
{
    while(parent[node]!=-1)
    {
        node = parent[node];
    }
    return node;
}
void dsu_union(int a, int b)
{
    int leaderA = find_leader(a);
    int leaderB = find_leader(b);
    if(leaderA!=leaderB)
    {
        if(parentSize[leaderA]<parentSize[leaderB])
        {
            parent[leaderA] = leaderB;
            parentSize[leaderB]+=parentSize[leaderA];
        }
        else
        {
            parent[leaderB] = leaderA;
            parentSize[leaderA]+=parentSize[leaderB];
        }
    }
}
int main()
{
    int n;
    cin>>n;
    dsu_set();
    vector<pair<int,int>> v1;
    vector<pair<int,int>> v2;
    for(int i=1;i<=n-1;i++)
    {
        int a,b;
        cin>>a>>b;
        if(find_leader(a) == find_leader(b))
        {
            v1.push_back({a,b});
        }
        else
        {
            dsu_union(a , b);
        }
    }
    for(int i=2;i<=n;i++)
    {
        if(find_leader(i) != find_leader(1))
        {
            v2.push_back({1,i});
            dsu_union(1,i);
        }
    }
    if(v1.empty()) cout<<0<<endl;
    else
    {
        cout<<v1.size()<<endl;
        for(int i=0;i<v1.size();i++)
        {
            cout<<v1[i].first<<" "<<v1[i].second<<" "<<v2[i].first<<" "<<v2[i].second<<endl;
        }
    }
    return 0;
}
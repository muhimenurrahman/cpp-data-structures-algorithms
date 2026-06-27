#include<bits/stdc++.h>
using namespace std;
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
int main()
{
    int n,e;
    cin>>n>>e;
    dsu_set();
    map<int,bool>mp;
    while(e--)
    {
        int a,b;
        cin>>a>>b;
        dsu_union_size(a,b);
    }
    for(int i=1;i<=n;i++)
    {
        int ldr = dsu_find_leader(i);
        mp[ldr] = true;
    }
    vector<int> v;
    for(pair<int,bool> p : mp)
    {
        v.push_back(p.first);
    }
    cout<<v.size()-1<<endl;
    for (int i = 0; i < v.size() - 1; i++)
    {
        cout << v[i] << " " << v[i + 1] << endl;
    }
    return 0;
}
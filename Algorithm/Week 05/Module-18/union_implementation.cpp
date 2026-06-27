#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+5;
int parent[N];
int dsu_find_leader(int node)
{
    while(parent[node]!=-1)
    {
        node = parent[node];
    }
    return node;
}
void dsu_union(int a, int b)
{
    int leaderA = dsu_find_leader(a);
    int leaderB = dsu_find_leader(b);
    if(leaderA != leaderB)
    {
        parent[leaderA] = leaderB;
    }
}
int main()
{
    int n,e;
    cin>>n>>e;
    for(int i=0;i<N;i++)
    {
        parent[i] = -1;
    }
    while(e--)
    {
        int a,b;
        cin>>a>>b;
        dsu_union(a,b);
    }
    cout<<dsu_find_leader(5);
    return 0;
}
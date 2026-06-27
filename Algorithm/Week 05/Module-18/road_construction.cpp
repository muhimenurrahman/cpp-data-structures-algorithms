#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+5;
int parent[N];
int parentSize[N];
int mx=0;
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
            mx = max(mx,parentSize[leaderB]);
        }
        else
        {
            parent[leaderB] = leaderA;
            parentSize[leaderA] += parentSize[leaderB];
            mx = max(mx,parentSize[leaderA]); 
        }
    }
}
int main()
{
    int n,e;
    cin>>n>>e;
    dsu_set();
    map<int,bool>mp;
    int cmp = n;
    while(e--)
    {
        int a,b;
        cin>>a>>b;
        int leaderA = dsu_find_leader(a);
        int leaderB = dsu_find_leader(b);
        if(leaderA!=leaderB)
        {
            cmp--;
            dsu_union_size(a,b);
        }
        cout<<cmp<<" "<<mx<<endl;
    }
    return 0;
}
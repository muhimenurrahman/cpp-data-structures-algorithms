#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+5;
int parent[N];
int parentLevel[N];
void dsu_set()
{
    for(int i=0;i<N;i++)
    {
        parent[i]=-1;
        parentLevel[i]=0;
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
void dsu_union_rank(int a, int b)
{
    int leaderA = dsu_find_leader(a);
    int leaderB = dsu_find_leader(b);
    if(leaderA!=leaderB)
    {
        if(parentLevel[leaderA] < parentLevel[leaderB])
        {
            parent[leaderA] = leaderB; 
        }
        else if (parentLevel[leaderA] > parentLevel[leaderB])
        {
            parent[leaderB] = leaderA;
        }
        else
        {
            parent[leaderB] = leaderA;
            parentLevel[leaderA]++;
        }
    }
}
int main()
{
    int n,e;
    cin>>n>>e;
    bool flag = false;
    dsu_set();
    long long int count=0;
    while(e--)
    {
        int a,b;
        cin>>a>>b;
        if(dsu_find_leader(a) == dsu_find_leader(b))
        {
            count++;
        }
        else
        {
            dsu_union_rank(a,b);
        }
    }
    cout<<count;
    return 0;
}
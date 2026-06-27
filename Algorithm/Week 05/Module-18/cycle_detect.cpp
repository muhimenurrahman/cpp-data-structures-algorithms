#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+5;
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
    int n,e;
    cin>>n>>e;
    bool flag = false;
    dsu_set();
    while(e--)
    {
        int a,b;
        cin>>a>>b;
        if(find_leader(a) == find_leader(b))
        {
            flag = true;
        }
        else
        {
            dsu_union(a,b);
        }
    }
    if(flag) cout<<"Cycle Detected"<<endl;
    else cout<<"Cycle not Detected"<<endl;
    return 0;
}
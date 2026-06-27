#include<bits/stdc++.h>
using namespace std;
int const N=1e+5;
vector <int> adj[N];
bool visiting[N];
void dfs(int u)
{
    //Section 1: Actions just after entering node u.
    cout<<"Visiting : "<<u<<endl;
    visiting[u]=true;
    for(int v:adj[u])
    {
        //Section 2: Actions before entering a new neighbour node.
        if(visiting[v]==true) continue;
        dfs(v);
        //Section 3: Actions after exiting a node.
    }
    //Section 4: Actions before exiting node u.
}
int main()
{
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=m;i++)
    {
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
    }
    dfs(1);
    return 0;
}
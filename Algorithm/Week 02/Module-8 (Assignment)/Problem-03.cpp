#include<bits/stdc++.h>
using namespace std;
int const N=1e5+5;
vector<int> adj[N];
int main()
{
    vector<int> pza_shops;
    int n,e;
    cin>>n>>e;
    for(int i=1;i<=e;i++)
    {
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    int x;
    cin>>x;
    cout<<adj[x].size()<<endl;
    return 0;
}
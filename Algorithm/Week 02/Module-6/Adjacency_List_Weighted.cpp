#include<bits/stdc++.h>
using namespace std;
int const N = 1e+5;
vector<pair<int,int>>adj[N];
int main()
{
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=m;i++)
    {
        int u,v,w;    
        cin>>u>>v>>w;
        adj[u].push_back({v,w});
        //For undirected
        //adj[v].push_back(u);
    }
    for(int i=1;i<=n;i++)
    {
        cout<<"Node-"<<i<<": ";
        for(auto it:adj[i])
        {
            cout<<"("<<it.first<<","<<it.second<<") ";
        }
        cout<<endl;
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
int const N=1e+3;
int adj_mat[N][N];
vector<int> adj_list[N];
int main()
{
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=m;i++)
    {
        int u,v;
        cin>>u>>v;
        adj_list[u].push_back(v);  
    }
    for(int i=1;i<=n;i++)
    {
        for(int v:adj_list[i])
        {
            adj_mat[i][v]=1;
        }
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            cout<<adj_mat[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
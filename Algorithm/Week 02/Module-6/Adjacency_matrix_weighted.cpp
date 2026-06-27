#include<bits/stdc++.h>
using namespace std;
int const N = 1e+3;
int adjMat[N][N];
int main()
{
    int n;//n = nodes or vertex
    int m;//m = edges
    cin>>n>>m;
    int u,v,w;
    for(int i=1;i<=m;i++)
    {
        cin>>u>>v>>w;
        adjMat[u][v]=w;
        //For Undirected
        //adjMat[v][u]=w;
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            cout<<adjMat[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
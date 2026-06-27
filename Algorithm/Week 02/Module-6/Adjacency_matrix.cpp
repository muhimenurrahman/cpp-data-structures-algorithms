#include<bits/stdc++.h>
using namespace std;
int const N = 1e+3;
int adjMat[N][N];
int main()
{
    int n;//n = nodes or vertex
    int m;//m = edges
    cin>>n>>m;
    int u,v;
    for(int i=1;i<=m;i++)
    {
        cin>>u>>v;
        adjMat[u][v]=1;
        // For Undirected
        //adjMat[v][u]=1;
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
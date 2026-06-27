#include<bits/stdc++.h>
using namespace std;
const long long int INF = 1e18;
int main()
{
    int n,m;
    cin>>n>>m;
    long long int dist[n+1][n+1];
    for(long long int i=1;i<=n;i++)
    {
        for(long long int j=1;j<=n;j++)
        {
            if(i==j)
            {
                dist[i][j]=0;
            }
            else dist[i][j]= INF;
        }
    }
    for(long long int i=1;i<=m;i++)
    {
        long long int a,b,w;
        cin>>a>>b>>w;
        if(dist[a][b]<w) continue;
        dist[a][b]=w;
    }
    for(long long int k=1;k<=n;k++)
    {
        for(long long int i=1;i<=n;i++)
        {
            for(long long int j=1;j<=n;j++)
            {
                if((dist[i][k]+dist[k][j]) < dist[i][j])
                {
                    dist[i][j] = dist[i][k]+dist[k][j];
                }
            }
        }
    }
    long long int q;
    cin>>q;
    while(q--)
    {
        long long int p,q;
        cin>>p>>q;
        if(dist[p][q]==INF) cout<<-1<<endl;
        else cout<<dist[p][q]<<endl;
    }
    return 0;
}
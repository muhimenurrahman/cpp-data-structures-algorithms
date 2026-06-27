#include<bits/stdc++.h>
using namespace std;
const int INF = 1e7;
int main()
{
    int n,m;
    cin>>n>>m;
    int dist[n+1][n+1];
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(i==j)
            {
                dist[i][j]=0;
            }
            else dist[i][j]= INF;
        }
    }
    for(int i=1;i<=m;i++)
    {
        int a,b,w;
        cin>>a>>b>>w;
        dist[a][b]=w;
    }
    for(int k=1;k<=n;k++)
    {
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=n;j++)
            {
                if((dist[i][k]+dist[k][j]) < dist[i][j])
                {
                    dist[i][j] = dist[i][k]+dist[k][j];
                }
            }
        }
    }
    bool flag = true;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(i==j)
            {
                if(dist[i][j]<0) flag=false;
            }
        }
    }
    if(flag) cout<<"No Cycle";
    else cout<<"Cycle Detected";
    return 0;
}
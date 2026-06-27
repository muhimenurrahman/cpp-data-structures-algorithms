#include<bits/stdc++.h>
using namespace std;
int const N=1e+3;
int adj_mat[N][N];
vector<int> adj_list[N];
int main()
{
    int n;
    cin>>n;
    int u,v;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            cin>>adj_mat[i][j];
        }
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(adj_mat[i][j]==1)
            {
                u=i;
                v=j;
                adj_list[u].push_back(v);
            }
        }
    }
    for(int i=1;i<=n;i++)
    {
        cout<<"Node"<<i<<": ";
        for(int val:adj_list[i])
        {
            cout<<val<<" ";
        }
        cout<<endl;
    }
    return 0;
}
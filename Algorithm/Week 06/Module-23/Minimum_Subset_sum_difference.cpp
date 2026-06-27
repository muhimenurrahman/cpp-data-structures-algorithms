#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int a[n+1];
    int s=0;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        s = s+a[i];
    }
    bool dp[n+1][s+1];
    dp[0][0]=true;
    for(int i=1;i<=s;i++)
    {
        dp[0][i]=false;
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=0;j<=s;j++)
        {
            if(a[i]<=j)
            {
                bool op1 = dp[i-1][j-a[i]];
                bool op2 = dp[i-1][j];
                dp[i][j] = op1 || op2;
            }
            else
            {
                dp[i][j] = dp[i-1][j];
            }
        }
    }
    vector<int> v;
    for(int i=0;i<=n;i++)
    {
        for(int j=0;j<=s;j++)
        {
            if(dp[i][j]==1) cout<<j<<" ";
            else cout<<dp[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
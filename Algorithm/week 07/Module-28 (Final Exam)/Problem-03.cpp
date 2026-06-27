#include<bits/stdc++.h>
using namespace std;
int N = 1e9+7;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
            long long int n,marks;
    cin>>n>>marks;
    long long int w[n+1];
    for(long long int i=1;i<=n;i++)
    {
        cin>>w[i];
    }
    long long int s = 1000-marks;
    long long int dp[n+1][s+1];
    dp[0][0] = 1;
    for(long long int i=1;i<=s;i++)
    {
        dp[0][i] = 0;
    }
    for(long long int i=1;i<=n;i++)
    {
        for(long long int j=0;j<=s;j++)
        {
            if(w[i]<=j)
            {
                long long int op1 = dp[i][j-w[i]];
                long long int op2 = dp[i-1][j];
                dp[i][j] = op1+op2;
                if(dp[i][j]>=N)
                {
                    dp[i][j] = dp[i][j]%N;
                }
            }
            else 
            {
                dp[i][j] = dp[i-1][j];
                if(dp[i][j]>=N)
                {
                    dp[i][j] = dp[i][j]%N;
                }
            }
        }
    }
    cout<<dp[n][s]<<endl;
    }
    return 0;
}
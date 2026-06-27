#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int a[n+1];
    int sum=0;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        sum+=a[i];
    }
    int diff;
    cin>>diff;
    int s = (diff+sum)/2;
    if(s%2!=0) cout<<"Not Possible";
    else
    {
        int dp[n+1][s+1];
        dp[0][0] = 1;
        for(int i=1;i<=s;i++)
        {
            dp[0][i] = 0;
        }
        for(int i=1;i<=n;i++)
        {
            for(int j=0;j<=s;j++)
            {
                if(a[i]<=j)
                {
                    int op1 = dp[i-1][j-a[i]];
                    int op2 = dp[i-1][j];
                    dp[i][j] = op1 + op2;
                }
                else
                {
                    dp[i][j] = dp[i-1][j];
                }
            }
        }
        cout<<dp[n][s];
    }
    return 0;
}
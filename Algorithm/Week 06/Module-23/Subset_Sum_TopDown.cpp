#include<bits/stdc++.h>
using namespace std;
int dp[1005][1005];
bool SubsetSum(int n, int s, int a[])
{
    if(n==0)
    {
        if(s==0) return true;
        else return false;
    }
    if(dp[n][s]!=-1) return dp[n][s];
    if(a[n]<=s)
    {
        bool op1 = SubsetSum(n-1,s-a[n],a);
        bool op2 = SubsetSum(n-1,s,a);
        return dp[n][s] = op1 || op2;
    }
    else
    {
        return dp[n][s] =  SubsetSum(n-1,s,a);
    }
}
int main()
{
    int n;
    cin>>n;
    int a[n+1];
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    int s;
    cin>>s;
    for(int i=0;i<=n;i++)
    {
        for(int j=0;j<=s;j++)
        {
            dp[i][j]=-1;
        }
    }
    if(SubsetSum(n,s,a)) cout<<"YES";
    else cout<<"NO";
    return 0;
}
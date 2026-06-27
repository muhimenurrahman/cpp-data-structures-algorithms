// minimum number insertion to make palindrom
// same like min deletion
#include<bits/stdc++.h>
using namespace std;
int main()
{
    string a;
    cin>>a;
    int n = a.size();
    string b =a;
    reverse(b.begin(),b.end());
    int m = b.size();
    int dp[n+1][m+1];
    for(int i=0;i<=n;i++)
    {
        for(int j=0;j<=m;j++)
        {
            dp[i][j]=0;
        }
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            if(a[i-1] == b[j-1])
            {
                dp[i][j] = dp[i-1][j-1]+1;
            }
            else
            {
                int op1 = dp[i-1][j];
                int op2 = dp[i][j-1];
                dp[i][j] = max(op1,op2);
            }
        }
    }
    int i=n;
    int j=m;
    string ans;
    while(i!=0 && j!=0)
    {
        if(a[i-1] == b[j-1])
        {
            ans+=a[i-1];
            i--;
            j--;
        }
        else
        {
            if(dp[i-1][j] > dp[i][j-1])
            {
                i--;
            }
            else j--;
        }
    }
    reverse(ans.begin(),ans.end());
    int result = a.size()-ans.size();
    cout<<result<<endl;
    return 0;
}
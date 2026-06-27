#include<bits/stdc++.h>
const int N = 1e5+5;
int dp[N];
bool possible(int n)
{
    if(n<0) return false;
    else if(n == 0) return true;
    else if(dp[n] != 0) return dp[n];
    else
    {
        bool op1 = possible(n-4);
        bool op2 = possible(n-3);
        dp[n] = op1||op2;
        return dp[n];
    }
}
using namespace std;
int main()
{
    for(int i=0;i<N;i++)
    {
        dp[i] = 0;
    }
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        bool ans = possible(n);
        if(ans) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}
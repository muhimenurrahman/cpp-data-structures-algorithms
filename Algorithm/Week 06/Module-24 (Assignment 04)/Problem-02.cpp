#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+5;
int dp[N];
bool reach(long long int n)
{
    if(n<1) return false;
    else if(dp[n]!=-1) return dp[n];
    else if(n==1) return true;
    else 
    {
        bool op1 = reach(n-3);
        bool op2 = false;
        if (n%2==0) 
        {
            op2 = reach(n/2);
        }
        dp[n] = op1 || op2;
        return dp[n];
    }
}
int main()
{
    long long int t;
    cin>>t;
    while(t--)
    {
        long long int n;
        cin>>n;
        for(long long int i=0;i<=n;i++)
        {
            dp[i] = -1;
        }
        if(reach(n)) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}
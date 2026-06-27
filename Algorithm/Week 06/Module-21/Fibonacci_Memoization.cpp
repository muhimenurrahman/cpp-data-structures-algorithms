#include<bits/stdc++.h>
#define ll long long int
using namespace std;
const ll N = 1e5+5;
ll save[N];
ll fibonacci_memoization(ll n)
{
    if(n==0 || n==1)
    {
        return 1;
    } 
    if(save[n]!=-1)
    {
        return save[n];
    }
    ll ans1 = fibonacci_memoization(n-1);
    ll ans2 = fibonacci_memoization(n-2);
    save[n] = ans1 + ans2;
    return save[n];
}
int main()
{
    ll n;
    cin>>n;
    for(int i=0;i<=n;i++)
    {
        save[i]=-1;
    }
    ll ans = fibonacci_memoization(n);
    cout<<ans;
    return 0;
}
// Complexity = O(N)
#include<bits/stdc++.h>
using namespace std;
int fibonacci(int n)
{
    if(n==0 || n==1)
    {
        return 1;
    } 
    int ans1 = fibonacci(n-1);
    int ans2 = fibonacci(n-2);
    return ans1 + ans2;
}
int main()
{
    int n;
    cin>>n;
    int ans = fibonacci(n);
    cout<<ans;
    return 0;
}
// Complexity = O(2^N)
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i;
    cin>>i;
    int x = 63;
    int mask = 1<<i;
    int new_mask = (x^mask);
    int ans = (n & new_mask);
    cout<<ans; 
    return 0;
}
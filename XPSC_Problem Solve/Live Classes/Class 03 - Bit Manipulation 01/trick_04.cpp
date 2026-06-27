//count set bit
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int ans = 0;
    while(n>0)
    {
        int bit = n&1;
        n = n>>1;
        ans+=bit;
    }
    cout<<ans<<endl;
    return 0;
}
// another method but slower
//         ans +=  n%2;
//         n = n/2;
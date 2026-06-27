#include<bits/stdc++.h>
using namespace std;
bool possible(long long x, long long  r_val,long long  a, long long b)
{
    long long  ans = abs((a ^ x) - (b ^ x));
    
    return ans<=r_val;
}
int main()
{
    long long  t;
    cin>>t;
    while(t--)
    {
        long long  a,b,r_val;
        cin>>a>>b>>r_val;
        int l=0;
        int r = INT_MAX;
        long long  ans;
        while(l<r)
        {
            long long  mid = l + (r-l)/2;
            if(possible(mid,r_val,a,b))
            {
                ans = mid;
                r = mid-1;
            }
            else l = mid+1;
        }
        cout<<ans<<endl;
    }
    return 0;
}
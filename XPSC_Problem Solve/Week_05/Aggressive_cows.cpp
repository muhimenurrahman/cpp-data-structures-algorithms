#include<bits/stdc++.h>
using namespace std;
bool is_valid(long long  diff, vector<int> &v, long long  n, long long  c)
{
    long long  count = 1;
    long long  last = 0;
    for(long long  i=1;i<n;i++)
    {
        if(abs(v[i]-v[last]) >= diff)
        {
            count++;
            last = i;
        }
    }
    if(count >= c) return true;
    else return false;
}
int main()
{
    long long  t;
    cin>>t;
    while(t--)
    {
        long long  n,c;
        cin>>n>>c;
        vector<int>v(n);
        for(long long  i=0;i<n;i++)
        {
            cin>>v[i];
        }
        sort(v.begin(),v.end());
        long long  l=0;
        long long  r = INT_MAX;
        long long  ans;
        while(l<=r)
        {
            long long  mid = l + (r-l)/2;
            if(is_valid(mid,v,n,c))
            {
                ans = mid;
                l = mid+1;
            }
            else r = mid-1;
        }
        cout<<ans<<endl;
    }
    return 0;
}
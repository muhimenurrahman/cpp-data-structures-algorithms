#include<bits/stdc++.h>
using namespace std;
bool solve(long long  diff,vector<int>&v,long long  c)
{
    long long  count = 1;
    long long  last = 0;
    long long  sum = 0;
    for(int i=0;i<v.size();i++)
    {
        if(v[i] > diff)
        {
            count = INT_MAX;
            break;
        }
        sum+=v[i];
        if(sum>diff)
        {
            count++;
            sum = v[i];
        }
    }
    if(count<=c) return true;
    else return false;
}
int main()
{
    long long  n,c;
    while(cin>>n>>c)
    {
        vector<int>v(n);
        for(int i=0;i<n;i++)
        {
            cin>>v[i];
        }
        long long  l =0;
        long long  r = INT_MAX;
        long long  ans;
        while(l<=r)
        {
            long long  mid = l+ (r-l)/2;
            if(solve(mid,v,c))
            {
                r = mid-1;
                ans = mid;
            }
            else l = mid+1;
        }
        cout<<ans<<endl;
    }
    return 0;
}
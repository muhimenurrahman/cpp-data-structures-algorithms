#include<bits/stdc++.h>
using namespace std;
bool possible(vector<int> &v,long long  height, long long  x)
{
    long long  n = v.size();
    long long  total = 0;
    for(int i=0;i<n;i++)
    {
        if(height>=v[i])
        {
            total+= height-v[i];
        }
    }
    if(total <= x) return true;
    else return false;
}
int main()
{
    long long  t;
    cin>>t;
    while(t--)
    {
        long long  n,x;
        cin>>n>>x;
        vector<int>v(n);
        for(int  i=0;i<n;i++)
        {
            cin>>v[i];
        }
        long long  l=0;
        int r = INT_MAX;
        long long  ans;
        while(l<=r)
        {
            long long  mid = l+(r-l)/2;
            if(possible(v,mid,x))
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
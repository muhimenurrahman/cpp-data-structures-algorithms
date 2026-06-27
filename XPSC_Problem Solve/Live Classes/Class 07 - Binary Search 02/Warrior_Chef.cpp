#include<bits/stdc++.h>
using namespace std;
bool possible(vector<int> &v, long long  resistance,long long  strength)
{
    long long  n = v.size();
    for(int i=0;i<n;i++)
    {
        if(v[i] > resistance)
        {
            if(strength > v[i]) 
            {
                strength -= v[i];
            }
            else return false;
        }
    }
    return true;
}
int main()
{
    long long  t;
    cin>>t;
    while(t--)
    {
        long long  n,strength;
        cin>>n>>strength;
        vector<int>v(n);
        for(int i=0;i<n;i++)
        {
            cin>>v[i];
        }
        int l=0;
        int r = INT_MAX;
        long long  ans;
        while(l<=r)
        {
            long long  mid = l + (r-l)/2;
            if(possible(v,mid,strength))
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
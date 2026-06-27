#include<bits/stdc++.h>
using namespace std;
bool possible(vector<int> &v, int m)
{
    int n= v.size();
    vector<int>carvers;
    int val = v[0]+m;
    carvers.push_back(val);
    for(int i=1;i<n;i++)
    {
        if(abs(v[i]-val)>m)
        {
            val = v[i]+m;
            carvers.push_back(val);
        }
    }
    int total = carvers.size();
    if(total <= 3) return true;
    return false;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int>v(n);
        for(int i=0;i<n;i++)
        {
            cin>>v[i];
        }
        sort(v.begin(),v.end());
        int l=0;
        int r = INT_MAX;
        int ans;
        while(l<=r)
        {
            int mid = l+ (r-l)/2;
            if(possible(v,mid))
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
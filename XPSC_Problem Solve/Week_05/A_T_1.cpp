#include<bits/stdc++.h>
using namespace std;
int binary(vector<int> &v, int x)
{
    int ans = -1;
    int n = v.size();
    int l=0;
    int r = n-1;
    while(l<=r)
    {
        int mid = l+(r-l)/2;
        if(x == v[mid])
        {
            ans = mid;
            r = mid-1;
        }
        else if(x<v[mid])
        {
            r = mid-1;
        }
        else l = mid+1;
    }
    return ans;
}
int main()
{
    int i=1;
    while (true)
    {
        int n,q;
        cin>>n>>q;
        if(n==0 && q==0) break;
        vector<int>v(n);
        for(int i=0;i<n;i++)
        {
            cin>>v[i];
        }
        sort(v.begin(),v.end());
        cout<<"CASE# "<<i<<":"<<endl;
        while(q--)
        {
            int val;
            cin>>val;
            int ans = binary(v,val);
            ans++;
            if(ans >0)
            {
                cout<<val<<" found at "<<ans<<endl;
            }
            else cout<<val<<" not found"<<endl;
        }
        i++;
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
double solve(vector<int>&v,int x)
{
    double ans = 1.0;
    for(int i=0;i<v.size();i++)
    {
        ans*=(v[i]*1.0)/x;
    }
    return ans;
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
        int l=0;
        int r = INT_MAX;
        bool flag = false;
        while(l<=r)
        {
            int mid = l + (r-l)/2;
            double ans = solve(v,mid);
            if(fabs(ans-1.0) < 1e-15)
            {
                flag = true;
                break;
            }
            else if(ans>1.0)
            {
                l = mid+1;
            }
            else r = mid-1;
        }
        if(flag) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}
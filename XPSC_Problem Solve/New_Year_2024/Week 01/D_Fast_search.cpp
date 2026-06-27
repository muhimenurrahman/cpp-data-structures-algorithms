#include<bits/stdc++.h>
using namespace std;
int binary_left(vector<int>&v,int val)
{
    long long l=0,r=v.size()-1,ans=-1;
    while(l<=r)
    {
        long long mid=(l+r)/2;
        if(v[mid]<=val)
        {
            ans=mid;
            l=mid+1;
        }
        else r=mid-1;
    }
    return ans;
}
int binary_right(vector<int>&v,int val)
{
    long long l=0,r=v.size()-1,ans=-1;
    while(l<=r)
    {
        long long mid=(l+r)/2;
        if(v[mid]>=val)
        {
            ans=mid;
            r=mid-1;
        }
        else l=mid+1;
    }
    return ans;
}
int main()
{
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++)
    {
        cin>>v[i];
    }
    sort(v.begin(),v.end());
    int k;
    cin>>k;
    while (k--)
    {
        int a,b;
        cin>>a>>b;
        int left = binary_right(v,a);
        int right = binary_left(v,b);
        if(left == -1 || right ==-1 || (left>right))
        {
            cout<<0<<" ";
        }
        else cout<<abs(left-right)+1<<" ";
    }
    
    return 0;
}
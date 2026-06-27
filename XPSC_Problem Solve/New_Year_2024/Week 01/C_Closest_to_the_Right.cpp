#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long  n,k;
    cin>>n>>k;
    vector<long long >v(n);
    vector<long long >q(k);
    for(long long  i=0;i<n;i++)
    {
        cin>>v[i];
    }
    for(long long  i=0;i<k;i++)
    {
        cin>>q[i];
    }
    for(long long  val : q)
    {
        long long l=0,r=n-1,ans=-1;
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
        if(ans == -1) cout<<n+1<<endl;
        else cout<<ans+1<<endl;
    }
    return 0;
}
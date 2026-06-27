#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++)
    {
        cin>>v[i];
    }
    int x;
    cin>>x;
    int l=0;
    int r = n-1;
    int ans = -1;
    while(l<=r)
    {
        int mid = (l+r)/2;
        if(v[mid] == x)
        {
            ans = mid;
            r = mid-1;
        }
        else if(x < v[mid])
        {
            r = mid-1;
        }
        else
        {
            l = mid+1;
        }
    }
    if(ans > 0) cout<<ans<<endl;
    else cout<<ans<<endl;
    return 0;
}
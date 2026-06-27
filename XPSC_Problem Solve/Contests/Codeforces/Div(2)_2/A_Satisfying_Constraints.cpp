#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long n;
        cin>>n;
        int less=INT_MAX;
        int greater=INT_MIN;
        vector<int>not_equal;
        while(n--)
        {
            int a,x;
            cin>>a>>x;
            if(a==3) not_equal.push_back(x);
            else if(a==1) greater = max(greater,x);
            else if(a==2) less = min(less,x);
        }
        long long count = 0;
        for(long long val : not_equal)
        {
            if(val>=greater && val<=less)
            count++;
        }
        long long ans = less-greater+1-count;
        if(greater>less) cout<<0<<endl;
        else cout<<ans<<endl;
        
    }
    return 0;
}
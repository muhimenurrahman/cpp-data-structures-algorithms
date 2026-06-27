#include<bits/stdc++.h>
using namespace std;
int divisible_count(int n)
{
    int count =0;
    while(n>0)
    {
        if((n&1) == 1) break;
        count++;
        n=n>>1;
    }
    return count;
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
        int count = 0;
        for(int i=0;i<n;i++)
        {
            cin>>v[i];
        }
        for(int i=0;i<n;i++)
        {
            count+=divisible_count(v[i]);
        }
        vector<int>in;
        for(int i=1;i<=n;i++)
        {
            if((i&1) == 0)
            {
                in.push_back(divisible_count(i));
            }
        }
        sort(in.begin(),in.end(),greater<int>());
        int ans = 0;
        for(auto val : in)
        {
            if(count>=n) break;
            count+=val;
            ans++;
        }
        if(count >= n) cout<<ans<<endl;
        else cout<<-1<<endl;
    }
    return 0;
}
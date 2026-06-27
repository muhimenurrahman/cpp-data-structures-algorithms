#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int>f(n);
        vector<int>v(n);
        vector<pair<int,int>>p;
        for(int i=0;i<n;i++)
        {
            cin>>f[i];
        }
        for(int i=0;i<n;i++)
        {
            cin>>v[i];
        }
        for(int i=0;i<n;i++)
        {
            p.push_back({f[i],v[i]});
        }
        map<int,int>mp;
        int sum = 0;
        for(int i=0;i<n;i++)
        {
            if(p[i].second > 0)
            {
                mp[p[i].first] = max(mp[p[i].first],p[i].second);
            }
        }
        for( auto it : mp)
        {
            sum +=it.second;
        }
        cout<<sum<<endl;
    }
    return 0;
}
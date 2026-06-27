#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int mx=INT_MIN;
        int max_val=INT_MIN;
        vector<int>v;
        map<int,int>mp;
        int n;
        cin>>n;
        for(int i=1;i<= n;i++)
        {
            int val;
            cin>>val;
            mp[val]++;
            if (mp[val]>mx)
            {
                mx=mp[val];
            }
        }
        for(auto it=mp.begin();it!=mp.end();it++)
        {
            if (it->second==mx)
            {
                v.push_back(it->first);
            }
        }
        for(int ans : v)
        {
            max_val=max(max_val, ans);
        }
        cout<<max_val<<" "<<mx<<endl;
    }
    return 0;
}
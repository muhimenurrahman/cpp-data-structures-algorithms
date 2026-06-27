#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        vector<int>v(n);
        vector<int>x;
        map<int,int>mp;
        for(int i=0;i<n;i++) cin>>v[i];
        for(int i=0;i<q;i++)
        {
            int val;
            cin>>val;
            if(mp[val] == 0)
            {
                x.push_back(val);
                mp[val]++;
            }
        } 
        for(auto val : x)
        {
            for(int i=0;i<n;i++)
            {
                if((v[i] & 1) == 1) continue;
                if((v[i] % ((int)1<<val)) == 0)
                {
                    v[i] += ((int)1<<(val-1));
                }
            }
        }
        for(auto val : v) cout<<val<<" ";
        cout<<endl;
    }
    return 0;
}
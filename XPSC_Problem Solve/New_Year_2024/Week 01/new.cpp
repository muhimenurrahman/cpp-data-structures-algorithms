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
        vector<int>v(n-1);
        map<int,int>mp;
        bool flag = true;
        bool new_flag = false;
        long long sum = n*(n+1)/2;
        cin>>v[0];
        int prev = v[0];
        if(v[0]<=n) mp[v[0]]++;
        for(int i=1;i<n-1;i++)
        {
            cin>>v[i];
            int diff = v[i]-v[i-1];
            if(mp[diff] == 1) flag = false;
            else mp[diff]++;
        }
        if(!flag) cout<<"NO1"<<endl;
        else
        {
            if(v.back() == sum) cout<<"YES1"<<endl;
            else
            {
                for(int i=1;i<=n;i++)
                {
                    if((v.back()+i) == sum)
                    {
                         new_flag = true;
                         break;
                    }
                }
                if(new_flag) cout<<"YES2"<<endl;
                else cout<<"NO2"<<endl;
            }
        }
    }
    return 0;
}
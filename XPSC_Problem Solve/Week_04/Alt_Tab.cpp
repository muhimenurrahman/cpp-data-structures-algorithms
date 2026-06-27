#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<string>v(n);
    for(int i=0;i<n;i++)
    {
        cin>>v[i];
    }
    map<string,int>mp;
    for(int i=n-1;i>=0;i--)
    {
        if(mp[v[i]] == 0)
        {
            string s = v[i];
            string ans = s.substr(s.size()-2);
            cout<<ans;
            mp[v[i]]++;
        }
    }
    return 0;
}
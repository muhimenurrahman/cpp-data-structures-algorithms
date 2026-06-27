#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    string s;
    cin>>s;
    int i=0,j=0;
    map<string,int>mp;
    vector<string> v;
    while(j<n)
    {
        string sub;
        sub = s.substr(i,2);
        if(j>=1)
        {
            v.push_back(sub);
            mp[sub]++;
            sub = sub.substr(1);
            i++;
        }
        j++;
    }
    int mx = INT_MIN;
    for(string ans : v)
    {
        mx = max(mx,mp[ans]);
    }
    for(auto it=mp.begin();it!=mp.end();it++)
    {
        if(it->second >= mx)
        {
            cout<< it->first;
            break;
        }
    }
    return 0;
}
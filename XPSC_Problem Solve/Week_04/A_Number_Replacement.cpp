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
        vector<int>v(n);
        for(int i=0;i<n;i++)
        {
            cin>>v[i];
        }
        string s;
        cin>>s;
        map<int,char>mp;
        bool flag = true;
        for(int i=0;i<n;i++)
        {
            if(mp[v[i]]>0)
            {
                if(mp[v[i]] != s[i])
                {
                    flag = false;
                    break;
                }
            }
            else mp[v[i]] = s[i];
        }
        if(flag) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}
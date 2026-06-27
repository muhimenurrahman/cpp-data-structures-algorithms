#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,m,k;
        cin>>n>>m>>k;
        vector<int>a(n);
        vector<int>b(m);
        set<pair<int,char>> st;
        map<int,int>mp;
        bool flag = true;
        int a_count = 0;
        int b_count = 0;
        
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
            if(a[i]<=k)
            {
                st.insert({a[i],'a'});
                if(mp[a[i]] == 0) mp[a[i]]++;
            }
        }
        for(int i=0;i<m;i++)
        {
            cin>>b[i];
            if(b[i]<=k)
            {
                st.insert({b[i],'b'});
                if(mp[b[i]] == 0) mp[b[i]]++;
            }
        }
        for(auto it : st)
        {
            if(it.second == 'a') a_count++;
            else b_count++;
        }
        if(st.size()<k) cout<<"NO"<<endl;
        else if(mp.size() != k) cout<<"NO"<<endl;
        else if(st.size() == k)
        {
            if (a_count == k/2) cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
        else
        {
            if(a_count>=k/2 && b_count>=k/2) cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
    }
    return 0;
}
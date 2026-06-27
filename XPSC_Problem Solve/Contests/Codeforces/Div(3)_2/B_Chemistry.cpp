#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,k;
        cin>>n>>k;
        getchar();
        string s;
        cin>>s;
        map<char,int>mp;
        map<char,bool>check;
        if(abs(n-k)==1) cout<<"YES"<<endl;
        else
        {
            int odd=0;
            int even=0;
            for(int i=0;i<s.size();i++)
            {
                mp[s[i]]++;
            }
            for(int i=0;i<s.size();i++)
            {
                if(mp[s[i]]%2 == 0 && (check[s[i]] != true))
                {
                    even+= mp[s[i]];
                    check[s[i]] = true;
                }
                if(mp[s[i]]%2 != 0 && (check[s[i]] != true))
                {
                    odd+= mp[s[i]];
                    check[s[i]] = true;
                }
            }
            bool flag = false;
            if((odd-k)==0 || (odd-k)==1 )
            {
                if(even >0) flag = true;
            }
            for(auto it=mp.begin();it!=mp.end();it++)
            {
                if(((odd-k)%2)==0 && it->second>(n/2)) flag = true;
                if(((even-k)%2 ==1) && (it->second <2)) flag = true;
                if(((even-k)%2 ==1) && (abs(it->second-k) <2)) flag = true;
            }
            if(flag) cout<<"YES"<<endl;
            if(!flag) cout<<"NO"<<endl;
        }
    }
    return 0;
}
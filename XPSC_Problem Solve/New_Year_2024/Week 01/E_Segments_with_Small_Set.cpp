#include<bits/stdc++.h>
const long long  N = 1e5+5;
using namespace std;
int  main()
{
    long long  n,k;
    cin>>n>>k;
    vector<long long >v(n);
    for(long long  i=0;i<n;i++)
    {
        cin>>v[i];
    }
    map<long long ,long long >mp;
    long long  i=0,j=0,uniq=0,ans=0;
    while(j<n)
    {
        mp[v[j]]++;
        if(mp[v[j]] == 1)
        {
            uniq++;
        }
        while(uniq>k)
        {
            mp[v[i]]--;
            if(mp[v[i]] == 0)
            {
                uniq--;
            }
            i++;
        }
        if(uniq<=k) ans += j-i+1;
        j++;
    }
    cout<<ans<<endl;
    return 0;
}
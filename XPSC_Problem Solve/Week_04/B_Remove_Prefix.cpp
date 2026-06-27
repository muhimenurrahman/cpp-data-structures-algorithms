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
        map<int,int>mp;
        vector<int>v(n);
        for(int i=0;i<n;i++)
        {
            cin>>v[i];
            mp[v[i]]++;
        }
        int in = -1;
        for(int i=0;i<n;i++)
        {
            if(mp[v[i]] >1)
            {
                in = i;
                mp[v[i]]--;
            }
        }
        cout<<in+1<<endl;
    }
    return 0;
}
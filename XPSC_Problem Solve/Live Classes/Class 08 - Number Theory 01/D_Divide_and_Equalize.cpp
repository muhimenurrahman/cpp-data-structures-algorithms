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
            map<int,int>mp;
        for(auto val : v)
        {
            for(int i=2;i*i<=val;i++)
            {
                while((val%i) == 0)
                {
                    mp[i]++;
                    val = val/i;
                }
            }
            if(val>1) mp[val]++;
        }
        bool flag = true;
        for(auto[x,y] : mp)
        {
            if((y%n) != 0)
            {
                flag = false;
                break;
            }
        }
        if(flag) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,x;
        cin>>n>>x;
        vector<int>v(n);
        vector<int>possible;
        for(int i=0;i<n;i++)
        {
            cin>>v[i];
            if((v[i]&x) == x)
            {
                possible.push_back(v[i]);
            }
        }
        int sz = possible.size();
        bool flag = false;
        int ans = -1;
        for(int i=0;i<sz;i++)
        {
            ans &= (possible[i]);
            if(ans == x)
            {
                flag = true;
                break;
            }
        }
        if(flag) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        set<int>st;
        vector<int>v;
        int n;
        cin>>n;
        for(int i=1;i<=n;i++)
        {
            int val;
            cin>>val;
            st.insert(val);
        }
        for(auto it = st.begin(); it!= st.end();it++)
        {
            v.push_back(*it);
        }
        reverse(v.begin(),v.end());
        for(int ans:v)
        {
            cout<<ans<<" ";
        }
        cout<<endl;
    }
    return 0;
}
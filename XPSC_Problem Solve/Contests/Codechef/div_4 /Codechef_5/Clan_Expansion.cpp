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
        int a[n+1];
        set<int>st;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            st.insert(a[i]);
        }
        vector<int> v;
        for(int val : st)
        {
            for(int i=1;i<=n;i++)
            {
                if(a[i] == val)
                {
                    v.push_back(i);
                }
            }
        }
        for(int i=0;i<v.size();i++)
        {
            for(int val : v[i])
            {
                
            }
        }
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
int main()
{
    set<int,greater<int>>st;
    int t;
    cin>>t;
    while(t--)
    {
        st.clear();
        int n;
        cin>>n;
        while(n--)
        {
            int val;
            cin>>val;
            st.insert(val);
        }
        for(int ans:st)
        {
            cout<<ans<<" ";
        }
        cout<<endl;
    }
    return 0;
}
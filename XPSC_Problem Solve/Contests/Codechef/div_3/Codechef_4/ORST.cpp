#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long t;
    cin>>t;
    while(t--)
    {
        long long n,m;
        cin>>n>>m;
        vector<int>a(n);
        vector<int>b(m);
        int mx = 0;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        for(int i=0;i<m;i++)
        {
            cin>>b[i];
            mx = max(mx,b[i]);
        }
        sort(a.begin()+n-mx,a.end());
        for(auto val : a) cout<<val<<" ";
        cout<<endl;
    }
    return 0;
}
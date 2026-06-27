#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int n;
        cin>>n;
        vector<int>a(n);
        vector<int>b(n);
        vector<pair<int,int>>pr(n);
        for(int i=0;i<n;i++) cin>>a[i];
        for(int i=0;i<n;i++) cin>>b[i];
        for(int i=0;i<n;i++)
        {
            pr[i] = {a[i],b[i]};
        }
        sort(pr.begin(),pr.end());
        for(auto v : pr)
        {
            cout<<v.first<<" ";
        }
        cout<<endl;
        for(auto v : pr)
        {
            cout<<v.second<<" ";
        }
        cout<<endl;
    }
    return 0;
}
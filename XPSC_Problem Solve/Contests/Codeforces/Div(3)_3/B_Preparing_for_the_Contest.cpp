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
        vector<int>v;
        for(int i=n;i>0;i--)
        {
            v.push_back(i);
        }
        sort(v.end()-k-1,v.end());
        for(auto val : v)
        {
            cout<<val<<" ";
        }
        cout<<endl;
    }
    return 0;
}
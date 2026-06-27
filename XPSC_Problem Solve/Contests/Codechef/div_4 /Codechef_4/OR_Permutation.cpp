#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin>>n;
        vector<int>v;
        for(int i=1;i<=n;i++)
        {
            v.push_back(i);
        }
        v[1]= 3;
        v[2]= 2;
        if(n<=5)
        {
            for(int val : v) cout<<val<<" ";
        }
        else
        {
            for(int i=6;i<n;i=i+4)
            {
                swap(v[i-1],v[i]);
            }
            for(int val : v) cout<<val<<" ";
        }
        
        cout<<endl;
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long t;
    cin>>t;
    while(t--)
    {
        int n,a,b;
        cin>>n>>a>>b;
        vector<int>v(n);
        int sum = 0;
        int j = -1;
        for(int i=0;i<n;i++)
        {
            cin>>v[i];
            
        }
        sort(v.begin(),v.end());
        for(int i=0;i<n;i++)
        {
            if(i==n-b)
            {
                sum-=v[i];
                j=i;
            }
            else if(i>n-b) sum-=v[i];
            else sum+=v[i];  
        }
        int ans = sum;
        while(a>0)
        {
            if(v.empty()) break;
            sum+=v.back();
            v.pop_back();
            if(j>0)
            {
                sum-=2*v[v.size()-b];
                j--;
            }
            ans = max(ans,sum);
            a--;
        }
        
        cout<<ans<<endl;
    }
    return 0;
}
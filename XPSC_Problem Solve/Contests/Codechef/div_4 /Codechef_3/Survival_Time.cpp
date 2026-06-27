#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,x,d;
        cin>>n>>x>>d;
        int per_day = x*5;
        if(per_day > n) cout<<d<<endl;
        else
        {
            int ans = (n/per_day) + d;
            cout<<ans<<endl;
        }
    }
    return 0;
}
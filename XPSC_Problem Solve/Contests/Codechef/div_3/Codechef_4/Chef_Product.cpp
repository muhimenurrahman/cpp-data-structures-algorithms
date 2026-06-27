#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long t;
    cin>>t;
    while(t--)
    {
        long long n;
        cin>>n;
        long long ans = sqrt(n);
        if((ans&1)==0) cout<<ans/2<<endl;
        else cout<<(ans+1)/2<<endl;
    }
    return 0;
} 
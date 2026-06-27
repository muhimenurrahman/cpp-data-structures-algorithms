#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long int t;
    cin>>t;
    while(t--)
    {
        long long int L,v,l,r;
        cin>>L>>v>>l>>r;
        long long int total_lan = L/v;
        long long int blocked_lan = (r/v)-((l-1)/v);
        long long int visible = total_lan-blocked_lan;
        cout<<visible<<endl;
    }
    return 0;
}

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int a,b,c;
        cin>>a>>b>>c;
        int ans = a;
        ans^=b;
        ans^=c;
        cout<<ans<<endl;
    }
    return 0;
}
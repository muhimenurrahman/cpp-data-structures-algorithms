#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,m;
    cin>>n>>m;
    vector<int>a(n),b(m);
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<m;i++) cin>>b[i];
    int i=0,s=0,e=0,ans = 0;
    while(i<m)
    {
        while(s<n && a[s]<b[i])
        {
            s++;
        }
        while(e<n && a[e]<=b[i])
        {
            e++;
        }
        ans+=e-s;
        i++;
        cout<<e<<" "<<s<<" "<<ans<<endl;
    }
    return 0;
}
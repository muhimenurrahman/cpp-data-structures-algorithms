#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        int i=0;
        while(n>1)
        {
            n=n>>1;
            i++;
        }
        int ans = 1<<i;
        cout<<ans-1<<endl;
    }
    return 0;
}
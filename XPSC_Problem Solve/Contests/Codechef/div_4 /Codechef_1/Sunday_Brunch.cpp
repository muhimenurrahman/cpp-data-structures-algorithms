#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int x,y;
        cin>>x>>y;
        int div = x/y;
        if(div<=20) cout<<div<<endl;
        else cout<<20<<endl;
    }
    return 0;
}
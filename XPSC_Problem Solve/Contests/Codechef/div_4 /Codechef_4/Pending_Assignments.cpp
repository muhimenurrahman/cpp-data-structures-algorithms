#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int x,y,z;
        cin>>x>>y>>z;
        int min = x*y;
        int day = z*24*60;
        if(min<=day) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}
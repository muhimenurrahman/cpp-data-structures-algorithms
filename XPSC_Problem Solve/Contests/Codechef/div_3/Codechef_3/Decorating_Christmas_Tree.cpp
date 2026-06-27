#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long t;
    cin>>t;
    while(t--)
    {
        long long n,large,small;
        cin>>n>>large>>small;
        small+=large*3;
        if((n<=large) && (n*6) <= small) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}
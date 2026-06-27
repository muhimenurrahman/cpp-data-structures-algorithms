#include<bits/stdc++.h>
using namespace std;
long long  digit_count(long long  n)
{
    string s = to_string(n);
    return s.size();
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long  n;
        cin>>n;
        long long  digit  = digit_count(n);
        long long  ans = n - pow(10,(digit-1)); 
        cout<<ans<<endl;
    }
    return 0;
}
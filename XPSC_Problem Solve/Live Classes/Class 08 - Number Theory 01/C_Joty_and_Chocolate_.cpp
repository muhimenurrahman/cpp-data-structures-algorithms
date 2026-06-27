#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a, long long b)
{
    return (__gcd(a,b));
}
long long lcm(long long a, long long b)
{
    return ((a/gcd(a,b))*b);
}
int main()
{
    long long  n,a,b,p,q;
    cin>>n>>a>>b>>p>>q;
    int  mx = max(p,q);
    long long  total = 0;
    total += (n/a)*p;
    total += (n/b)*q;
    long long same = n/(lcm(a,b));
    total -= same*(p+q);
    total += same*mx;
    cout<<total<<endl;
    return 0;
}
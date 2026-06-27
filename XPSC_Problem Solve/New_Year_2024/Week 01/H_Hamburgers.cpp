#include<bits/stdc++.h>
using namespace std;
bool is_valid(long long  burgers,long long  price,long long  nb,long long  ns,long long  nc,long long  pb,long long  ps,long long  pc,long long  cB,long long  cS,long long  cC)
{
    long long  x = max(0ll,burgers*cB-nb);
    long long  y = max(0ll,burgers*cS-ns);
    long long  z = max(0ll,burgers*cC-nc);
    long long  cost = x*pb+y*ps+z*pc;
    if(cost<=price) return true;
    else return false;
}
int main()
{
    string s;
    cin>>s;
    long long  nb,ns,nc,pb,ps,pc;
    cin>>nb>>ns>>nc>>pb>>ps>>pc;
    long long  price;
    cin>>price;
    long long  cB = 0,cS = 0,cC = 0;
    for(long long  i=0;i<s.size();i++)
    {
        if(s[i] == 'B') cB++;
        else if(s[i] == 'S') cS++;
        else if(s[i] == 'C') cC++;
    }
    long long  l = 0;
    long long  r = 1e15;
    long long  ans = 0;
    while(l<=r)
    {
        long long  mid = l+(r-l)/2;
        if(is_valid(mid,price,nb,ns,nc,pb,ps,pc,cB,cS,cC))
        {
            ans = mid;
            l = mid+1;
        }
        else r = mid-1;
    }
    cout<<ans<<endl;
    return 0;
}
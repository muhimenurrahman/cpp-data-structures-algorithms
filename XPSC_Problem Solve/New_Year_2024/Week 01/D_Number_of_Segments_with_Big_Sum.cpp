#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long n,sum;
    cin>>n>>sum;
    vector<int>v(n);
    for(long long i=0;i<n;i++)
    {
        cin>>v[i];
    }
    long long  i=0,j=0;
    long long s = 0;
    long long ans = 0;
    while(j<n)
    {
        s+=v[j];
        while(s>=sum)
        {
            s-=v[i];
            i++;
        }
        ans += i;
        j++;
    }
    cout<<endl<<ans;
    return 0;
}
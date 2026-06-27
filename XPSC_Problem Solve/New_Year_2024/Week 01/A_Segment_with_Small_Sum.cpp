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
    int i=0,j=0;
    int mx = INT_MIN;
    long long s = 0;
    while(j<n)
    {
        s+=v[j];
        while(s>sum)
        {
            s=s-v[i];
            i++;
        }
        if(s<=sum)
        {
            mx = max(mx,j-i+1);
        }
        j++;
    }
    cout<<mx;
    return 0;
}
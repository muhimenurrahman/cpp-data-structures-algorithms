#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++)
    {
        cin>>v[i];
    }
    sort(v.begin(),v.end());
    int mx = v[n-1];
    map<int,int>mx_divisors;
    for(int i=1;i<=sqrt(mx);i++)
    {
        if(mx % i == 0)
        {
            mx_divisors[i]++;
            if(mx/i != i)
            {
                mx_divisors[mx/i]++;
            }
        }
    }
    for(int i=0;i<n;i++)
    {
        if(mx_divisors[v[i]] >=1)
        {
            mx_divisors[v[i]]--;
            v[i] = 0;
        }
    }
    int x = mx;
    int y = 0;
    for(auto val : v)
    {
        y = max(y,val);
    }
    cout<<x<<" "<<y<<endl;
    return 0;
}
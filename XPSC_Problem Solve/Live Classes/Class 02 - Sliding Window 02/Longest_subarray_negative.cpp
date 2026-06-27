#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int sum;
    cin>>sum;
    int s=0;
    map<int,int>mp;
    for(int i=0;i<n;i++)
    {
        s+=a[i];
        if(s==sum)
        {
            cout<<i+1<<endl;
        }
        if(s>sum)
        {
            if(mp.find(s-sum) != mp.end())
            {
                cout<<(i-mp[s-sum])<<endl;
            }
        }
        if(mp.find(s) == mp.end())
        {
            mp[s]=i;
        }
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int a[n],i;
    for(i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int mx=a[0];
    for(i=1;i<n;i++)
    {   
        mx=max(a[i],mx);
    }
    cout<<mx;
    return 0;
}
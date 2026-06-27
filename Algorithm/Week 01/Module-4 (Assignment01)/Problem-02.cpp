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
    int k;
    cin>>k;
    int l=0;
    int r = n-1;
    bool flag  =false;
    while(l<=r)
    {
        int mid = (l+r)/2;
        if(k==a[mid])
        {
            cout<<mid;
            flag=true;
            break;
        }
        if(k<mid)
        {
            r = mid-1;
        }
        if(k>mid)
        {
            l = mid+1;
        }
    }
    if(flag==false) cout<<"Not Found";
    return 0;
}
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
    while(l<r)
    {
        int mid = (l+r)/2;
        if(a[mid]==k)
        {
            if((mid>0)&&(a[mid-1]==k))
            {
                flag = true;
                break;
            }
            if((mid<n-1)&&(a[mid+1]==k))
            {
                flag = true;
                break;
            }
        }
        else if(k<a[mid])
        {
            r = mid-1;
        }
        else
        {
            l=mid+1;
        }
    }
    if(flag==false) cout<<"Not Found";
    if(flag==true) cout<<"YES";
    return 0;
}
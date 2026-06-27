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
    int i=0,j=0,s=0;
    int mx = INT_MIN;
    while(j<n)
    {
        s+=a[j];
        while(s>sum)
        {
            s=s-a[i];
            i++;
        }
        if(s==sum)
        {
            mx = max(mx,j-i+1);
        }
        j++;
    }
    cout<<mx;
    return 0;
}
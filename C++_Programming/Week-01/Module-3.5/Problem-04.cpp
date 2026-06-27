#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int x=1;x<=t;x++)
    {
        int n;
    cin>>n;
    int a[n],i,j;
    for(i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int mn=a[0]+a[1]+(1+1)-(0+1);
    int sum=0;
    for(i=0;i<n-1;i++)
    {
        for(j=i+1;j<n;j++)
        {
            sum=a[i]+a[j]+(j+1)-(i+1);
            mn=min(sum,mn);
        }
    }
    cout<<mn<<endl;
    }
    return 0;
}
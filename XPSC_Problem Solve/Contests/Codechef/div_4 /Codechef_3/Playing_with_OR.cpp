#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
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
    int i=0,j=0,count=0;
    queue<int>q;
    while(j<n)
    {
        if(a[j]%2 != 0) q.push(a[j]);
        if(j>=k-1)
        {
            if(!q.empty()) count++;
            if(a[i]%2 != 0) q.pop();
            i++;
        }
        j++;
    }
    cout<<count<<endl;
    }
    return 0;
}
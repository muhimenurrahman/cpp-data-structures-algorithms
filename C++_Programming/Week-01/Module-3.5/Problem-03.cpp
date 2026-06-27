#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int a[n],i,j;
    for(i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int flag=1;
    i=0;
    j=n-1;
    while(i<j)
    {
        if(a[i]!=a[j])
        {
            flag=0;
        }
        i++;
        j--;
    }
    if(flag==0)
    {
        cout<<"NO";
    }
    else
    {
        cout<<"YES";
    }
    return 0;
}
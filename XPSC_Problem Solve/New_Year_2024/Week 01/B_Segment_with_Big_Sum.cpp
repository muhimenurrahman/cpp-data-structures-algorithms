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
    int mn = INT_MAX;
    long long s = 0;
    while(j<n)
    {
        s+=v[j];
        while(s-v[i]>=sum)
        {
            s-=v[i];
            i++;
        }
        if(s>=sum) mn= min(mn,j-i+1);
        j++;
        
    } 
    mn != INT_MAX ? cout<<mn : cout << -1;
    return 0;
}
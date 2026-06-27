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
        string s;
        cin>>s;
        int mn = INT_MAX;
        int mx = INT_MIN;
        for(int i=0;i<n;i++)
        {
            if(s[i] == 'B')
            {
                mn = min(i,mn);
                mx = max(i,mx);
            }
        }
        cout<<mx-mn+1<<endl;
    }
    return 0;
}
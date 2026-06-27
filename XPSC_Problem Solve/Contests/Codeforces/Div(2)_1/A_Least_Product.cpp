#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long  n;
        cin>>n;
        vector<int>v(n);
        long long  zero = 0;
        long long  neg = 0;
        long long  pos = 0;
        for(long long  i=0;i<n;i++)
        {
            cin>>v[i];
            if(v[i]<0) neg++;
            else if(v[i]>0) pos++;
            else zero++;
        }
        if(zero > 0) cout<<0<<endl;
        else
        {
            if((neg&1) == 0) cout<<1<<endl<<1<<" "<<0<<endl;
            else cout<<0<<endl;
        }
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long t;
    cin>>t;
    while(t--)
    {
        long long n,q;
        cin>>n>>q;
        vector<long long>v(n);
        long long odd = 0;
        long long even = 0;
        long long sum = 0;
        for(long long i=0;i<n;i++)
        {
            cin>>v[i];
            sum+=v[i];
            if((v[i]%2) == 0) even++;
            else odd++;

        }
        while(q--)
        {
            long long x,val;
            cin>>x>>val;
            if(x==0)
            {
                sum+=(even*val);
                if((val%2) == 1)
                {
                    odd += even;
                    even = 0;
                }
            }
            else
            {
                sum+=(odd*val);
                if((val%2) == 1)
                {
                    even+=odd;
                    odd = 0;
                }
            }
            cout<<sum<<endl;
        }
    }
    return 0;
}
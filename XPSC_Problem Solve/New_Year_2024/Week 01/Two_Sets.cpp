#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long  n;
    cin>>n;
    long long  sum = (n*(n+1))/2;
    if((sum&1) == 1) cout<<"NO"<<endl;
    else
    {
        cout<<"YES"<<endl;
        vector<long long >v(n);
        vector<long long >v1;
        vector<long long >v2;
        long long  temp = sum/2;
        for(long long  i=n;i>=1;i--)
        {
            if((temp-i) >= 0)
            {
                v1.push_back(i);
                temp -= i;
            }
            else v2.push_back(i);
        }
        cout<<v1.size()<<endl;
        for(auto val : v1) cout<<val<<" ";
        cout<<endl;
        cout<<v2.size()<<endl;
        for(auto val : v2) cout<<val<<" ";
        cout<<endl;
    }
    return 0;
}
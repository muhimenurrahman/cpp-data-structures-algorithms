#include<bits/stdc++.h>
using namespace std;
long long  binary(long long  n,long long  sum)
{
    if(n==1) return sum+1;
    else
    {
        if((n&1) == 0)
        {
            return binary(n/2,sum+n);
        }
        else
        {
            return binary(n-((n/2)+1),sum+n);
        }
    }
}
int main()
{
    long long  t;
    cin>>t;
    while(t--)
    {
        long long  n;
        cin>>n;
        long long  result = binary(n,0);
        cout<<result<<endl;
    }
    return 0;
}
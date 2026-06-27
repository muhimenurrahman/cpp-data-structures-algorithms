#include<bits/stdc++.h>
using namespace std;
bool isPerfectSquare(long long x)
{
    if (x >= 0) {
 
        long long sr = sqrt(x);
        return (sr * sr == x);
    }
    return false;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int>v(n);
        long long sum = 0;
        for(int i=0;i<n;i++)
        {
            cin>>v[i];
            sum+=v[i];
        }
        if(isPerfectSquare(sum)) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}
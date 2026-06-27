#include<bits/stdc++.h>
using namespace std;
bool value(long long int ans,long long int x)
{
    if(ans>x) return false;
    else if(ans==x) return true;
    else
    {
        bool op1 = value(ans*10,x);
        bool op2 = value(ans*20,x);
        return op1 || op2;
    }
}
int main()
{
    long long int t;
    cin>>t;
    while(t--)
    {
        long long int x;
        cin>>x;
        if(value(1,x)) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}
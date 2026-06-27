#include<bits/stdc++.h>
using namespace std;
long long int eqn(int x,int n)
{
    long long int sum=0;
    for(int i=2;i<=n;i=i+2)
    {
        long long int product=1;
        for(int j=1;j<=i;j++)
        {
            product=product*x;
        }
        sum=sum+product;
    }
    return sum;
}
int main()
{
    int x,n;
    cin>>x>>n;
    long long result=eqn(x,n);
    cout<<result;
    return 0;
}
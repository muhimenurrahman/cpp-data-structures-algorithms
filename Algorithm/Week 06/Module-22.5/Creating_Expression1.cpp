#include<bits/stdc++.h>
const int N = 1e5+5;
int a[N];
using namespace std;
bool check(int index,int sum, int n, int x)
{
    if(index==n)
    {
        if(sum==x) return true;
        else return false;
    }
    bool op1 = check(index+1,sum+a[index],n,x);
    bool op2 = check(index+1,sum-a[index],n,x);
    return op1 || op2;
}
int main()
{
    int n,x;
    cin>>n>>x;
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int sum = a[0];
    if(check(1,a[0],n,x)) cout<<"YES"; 
    else cout<<"NO";
    return 0;
}
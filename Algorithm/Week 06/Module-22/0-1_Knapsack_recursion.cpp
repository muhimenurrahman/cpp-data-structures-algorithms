#include<bits/stdc++.h>
using namespace std;
int knapsack(int n, int s, int w[], int v[])
{
    if(n==0 || s==0) return 0;
    if(w[n]<=s)
    {
        int op1 = knapsack(n-1,s-w[n],w,v)+v[n];
        int op2 = knapsack(n-1,s,w,v);
        return max(op1,op2);
    }
    else
    {
        return knapsack(n-1,s,w,v);
    }
}
int main()
{
    int n;
    cin>>n;
    int v[n+1];
    int w[n+1];
    for(int i=1;i<=n;i++)
    {
        cin>>w[i];
    }
    for(int i=1;i<=n;i++)
    {
        cin>>v[i];
    }
    int s;
    cin>>s;
    cout<<knapsack(n,s,w,v);
    return 0;
}
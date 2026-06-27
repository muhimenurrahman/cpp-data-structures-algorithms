#include<bits/stdc++.h>
using namespace std;
void merge(int a[],int L[], int R[],int n, int m)
{
    int i=0, j=0;
    int cur=0;
    while(i<n && j< m)
    {
        if(L[i] <= R[j])
        {
            a[cur] = L[i];
            i++;
        }
        else
        {
            a[cur] = R[j];
            j++;
        }
        cur++;
    }
    while(i<n)
    {
        a[cur] = L[i];
        i++;
        cur++;
    }
    while(j<m)
    {
        a[cur] = R[j];
        j++;
        cur++;
    }
}
int main()
{
    int n,m;
    cin>>n>>m;
    int a[n+m];
    int left[n];
    int right[m];
    for(int i=0;i<n;i++) cin>>left[i];
    for(int i=0;i<m;i++) cin>>right[i];
    merge(a,left,right,n,m);
    for(auto val : a) cout<<val<<" ";
    return 0;
}
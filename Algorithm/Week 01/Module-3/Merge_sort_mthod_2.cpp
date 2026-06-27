#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+7;
int a[N];
void merge(int l, int r, int mid)
{
    int left_sz = mid-l+1;
    int right_sz = r-mid;
    int l_ar[left_sz+1];
    int r_ar[right_sz+1];
    l_ar[left_sz]=INT_MAX;
    r_ar[right_sz]=INT_MAX;
    for(int i=0;i<left_sz;i++)
    {
        l_ar[i]=a[l+i];
    }
    for(int i=0;i<right_sz;i++)
    {
        r_ar[i]=a[mid+1+i];
    }
    int l_inx=0;
    int r_inx=0;
    for(int i = l;i<=r;i++)
    {
        if(l_ar[l_inx]<=r_ar[r_inx])
        {
            a[i] = l_ar[l_inx];
            l_inx++;
        }
        else
        {
            a[i] = r_ar[r_inx];
            r_inx++;
        }
    }
}
void merge_sort(int l, int r)
{
    if(l==r) return;
    int mid = (l+r)/2;
    merge_sort(l,mid);
    merge_sort(mid+1,r);
    merge(l,r,mid);
}
int main()
{
    int n;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    merge_sort(0,n-1);
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }
    return 0;
}
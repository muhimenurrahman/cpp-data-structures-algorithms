#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+7;
int ar[N];
void merge(int l, int mid, int r)
{
    int left_size = mid-l+1;
    int right_size = r-mid;
    int l_ar[left_size];
    int r_ar[right_size];
    int i=0;
    int j=0;
    int k=l;
    for(int i=0;i<left_size;i++)
    {
        l_ar[i]=ar[l+i];
    }
    for(int i=0;i<right_size;i++)
    {
        r_ar[i]=ar[mid+1+i];
    }
    while(i<left_size && j<right_size)
    {
        if(l_ar[i]<=r_ar[j])
        {
            ar[k]=l_ar[i];
            i++;
        }
        else
        {
            ar[k]=r_ar[j];
            j++;
        }
        k++;
    }
    while(i<left_size)
    {
        ar[k]=l_ar[i];
        i++;
        k++;
    }
    while(j<right_size)
    {
        ar[k]=r_ar[j];
        j++;
        k++;
    }
}
void merge_sort(int l, int r)
{
    if(l==r) return;
    int mid = (l+r)/2;
    merge_sort(l,mid);
    merge_sort(mid+1,r);
    merge(l,mid,r);
}
int main()
{
    int n;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cin>>ar[i];
    }
    merge_sort(0,n-1);
    for(int i=0;i<n;i++)
    {
        cout<<ar[i]<<" ";
    }
    return 0;
}

#include<bits/stdc++.h>
using namespace std;
int count_bit(int a, int b)
{
    int count=0;
    while(a>0 || b>0)
    {
        if((a&1) != (b&1))count++;
        a = a>>1;
        b = b>>1;
    }
    return count;
}
int main()
{
    int n,m,k;
    cin>>n>>m>>k;
    vector<int>v(m);
    for(int i=0;i<m;i++)
    {
        cin>>v[i];
    }
    int x ;
    cin>>x;
    int count = 0;
    for(int i=0;i<m;i++)
    {
        int ans = count_bit(v[i],x);
        if(ans<=k) count++;
    }
    cout<<count<<endl;
    return 0;
}
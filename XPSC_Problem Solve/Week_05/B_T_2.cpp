#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long  n;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++) cin>>v[i];
    long long  q;
    cin>>q;
    while(q--)
    {
        long long  val;
        cin>>val;
        auto it_1 = lower_bound(v.begin(),v.end(),val);
        long long  ans_1 = it_1-v.begin();
        auto it_2 = upper_bound(v.begin(),v.end(),val);
        long long  ans_2 = it_2-v.begin();
        if(ans_1<=0)
        cout<<'X'<<" ";
        else cout<<v[ans_1-1]<<" ";
        if(ans_2>=n)
        cout<<'X'<<endl;
        else cout<<v[ans_2]<<endl;
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++)
    {
        cin>>v[i];
    }
    int x;
    cin>>x;
    auto it = upper_bound(v.begin(),v.end(),x); //upper bound gives the lowest of > than x
    int index = it - v.begin();
    cout<<index<<endl;
    return 0;
    // if(v[mid] >= x)
    //     {
    //         ans = mid;
    //         l = mid+1;
    //     }
    //     cout<<ans+1<<endl; 
}
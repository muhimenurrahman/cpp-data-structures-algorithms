#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int> d[n+1];
    //complexity O(nlog(logn))
    for(int i=1;i<=n;i++)
    {
        for(int j=i;j<=n;j+=i)
        {
            d[j].push_back(i);
        }
    }
    for(int i=1;i<=n;i++)
    {
        cout<<i<< "-> ";
        for(auto val : d[i])
        {
            cout<<val<<" ";
        }
        cout<<endl;
    }
    return 0;
}
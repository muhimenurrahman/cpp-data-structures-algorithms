#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+5;
int main()
{
    int n;
    cin>>n;
    vector<int>v(n);
    bool flag = true;
    for(int i=0;i<n;i++)
    {
        cin>>v[i];
        if(v[i] == 1) flag = false;
    }
    if(!flag) cout<<1<<endl;
    else
    {
        vector<int>count(N);
        for(int j=0;j<n;j++)
        {
            int val = v[j];
            for(int i=2;i*i<=val;i++)
            {
                while((val%i) == 0)
                {
                    val = val/i;
                }
                count[j]++;
            }
            if(val>1) count[val]++;
        }
        int mx = 0;
        for(int i=0;i<=N;i++)
        {
            if(count[i]>0) cout<<i<<"->"<<count[i]<<endl;
            mx = max(mx,count[i]);
        }
        cout<<mx<<endl;
    }
    return 0;
}
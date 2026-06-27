#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long  n;
        cin>>n;
        vector<int>v(n);
        long long  odd_sum = 0;
        long long  even_sum = 0;
        for(int i=0;i<n;i++)
        {
            cin>>v[i];
            if(((i+1)&1) == 0) even_sum+=v[i];
            else odd_sum+=v[i];
        }
        int i=0;
        bool flag = false;
        if(odd_sum == even_sum) flag = true;
        while(odd_sum>0 && even_sum>0)
        {
            if(odd_sum == even_sum)
            {
                flag = true;
                break;
            }
            odd_sum-=v[i];
            if(odd_sum == even_sum)
            {
                flag = true;
                break;
            }
            even_sum-=v[i];
            if(odd_sum == even_sum)
            {
                flag = true;
                break;
            }
            i++;
        }
        if(flag) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}
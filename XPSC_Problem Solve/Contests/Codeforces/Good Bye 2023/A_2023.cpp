#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,k;
        cin>>n>>k;
        vector<int>v(n);
        bool possible = true;
        long long product = 1;
        for(int i=0;i<n;i++)
        {
            cin>>v[i];
            if(v[i]!=1 && v[i]!=7 && v[i]!=17 && v[i]!=119 && v[i]!=289 && v[i]!=2023)
            {
                possible = false;
            }
            product*=v[i];
        
        }
        if(!possible || product>2023) cout<<"NO"<<endl;
        else 
        {
            if(product == 2023)
            {
                cout<<"YES"<<endl;
                while(k--) cout<<1<<" ";
                cout<<endl;
            }
            else
            {
                long long ans = 2023/product;
                if(ans !=1 && ans !=7 && ans !=17 && ans !=119 && ans !=289 && ans !=2023)
                {
                    cout<<"NO"<<endl;
                }
                else
                {
                    cout<<"YES"<<endl;
                    cout<<ans<<" ";
                    k--;
                    while(k--) cout<<1<<" ";
                    cout<<endl;
                }
            }
        }

    }
    return 0;
}
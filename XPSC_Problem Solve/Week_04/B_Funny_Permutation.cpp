#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int>v;
        if((n&1) == 0)
        {
            for(int i=n;i>0;i--) cout<<i<<" ";
        }
        else
        {
            if(n==3) cout<<-1;
            else if(n==5)
            {
                cout<<5<<" "<<4<<" "<<1<<" "<<2<<" "<<3;
            }
            else
            {
                for(int i=n;i>0;i--)
                {
                    v.push_back(i);
                }
                for(int i=0;i<n;i++)
                {
                    if(v[i] == (i+1))
                    {
                        int temp = v[i+1];
                        v[i+1] = v[i];
                        v[i] = temp;
                    }
                }
                for(auto val : v) cout<<val<<" ";
            }
        }
        cout<<endl;
    }
    return 0;
}
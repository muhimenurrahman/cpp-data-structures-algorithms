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
        vector<int>v(n);
        int sum = 0;
        for(int i=0;i<n;i++)
        {
            cin>>v[i];
            sum+=v[i];
        }
        bool flag = true;
        if((sum%n)!=0) flag = false;
        else
        {
            int equal = sum/n;
            for(int i=0;i<n;i++)
            {
                if((abs(v[i]-equal))%2!=0) flag = false;
            }
        }
        if(flag) cout<<"Yes"<<endl;
        else cout<<"No"<<endl;
    }
    return 0;
}
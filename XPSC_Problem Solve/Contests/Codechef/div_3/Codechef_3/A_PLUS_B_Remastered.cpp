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
        vector<int>a(n);
        vector<int>b(n);
        vector<int>c(n);
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        for(int i=0;i<n;i++)
        {
            cin>>b[i];
        }
        sort(a.begin(),a.end(),greater<int>());
        sort(b.begin(),b.end());
        bool flag = true;
        c[0] = a[0]+b[0];
        for(int i=1;i<n;i++)
        {
            c[i] = a[i]+b[i];
            if(c[i] != c[i-1])
            {
                flag = false;
                break;
            }
        }
        if(flag)
        {
            for(int i=0;i<n;i++) cout<<a[i]<<" ";
            cout<<endl;
            for(int i=0;i<n;i++) cout<<b[i]<<" ";
            cout<<endl;
        }
        else cout<<-1<<endl;
    }
    return 0;
}
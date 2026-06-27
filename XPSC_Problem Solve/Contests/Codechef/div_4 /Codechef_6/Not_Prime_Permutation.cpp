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
        vector<int>p(n);
        vector<int>a(n);
        for(int i=0;i<n;i++)
        {
            cin>>p[i];
        }
        if(n==1 || n==2)
        {
            cout<<-1<<endl;
        }
        else
        {
            for(int i=0;i<n;i++)
            {
                if((p[i] & 1) == 0) a[i] = p[i];
                else
                {
                    if(p[i] == 1) a[i] = 3;
                    else if(p[i] == 3) a[i] = 1;
                    else a[i] = p[i];
                }
            }
            for(auto val : a)
            {
                cout<<val<<" ";
            }
            cout<<endl;
        }
    }
    return 0;
}
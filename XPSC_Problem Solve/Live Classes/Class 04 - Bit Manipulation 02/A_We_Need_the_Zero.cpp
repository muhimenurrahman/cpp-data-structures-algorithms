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
        int x = 0;
        for(int i=0;i<n;i++)
        {
            int val;
            cin>>val;
        x = x^val;
        }
        if(n%2==0)
        {
            if(x == 0) cout<<30<<endl;
            else cout<<-1<<endl;
        }
        else
        {
            cout<<x<<endl;
        }
    }
    return 0;
}
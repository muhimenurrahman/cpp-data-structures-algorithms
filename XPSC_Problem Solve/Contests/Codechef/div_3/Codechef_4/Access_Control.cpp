#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,x;
        cin>>n>>x;
        string s;
        cin>>s;
        int access = 0;
        bool flag = true;
        for(int i=0;i<n;i++)
        {
            if(s[i] == '1') access = x;
            if(s[i] == '0')
            {
                if(access>0) access--;
                else
                {
                    flag = false;
                    break;
                }
            }
        }
        if(flag) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}
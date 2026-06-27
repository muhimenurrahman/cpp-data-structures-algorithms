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
        string s;
        int mx = INT_MIN;
        cin>>s;
        bool flag = false;
        for(int i=0;i<n-1;i++)
        {

            if(s[i] > s[i+1]) 
            {
                s[i] = '/';
                flag = true;
                break;
            }
        }
        if(flag)
        {
            for(int i=0;i<n;i++)
            {
                if(s[i] == '/')continue;
                else cout<<s[i];
            }
        }
        else
        {
            for(int i=0;i<n-1;i++)
            {
                cout<<s[i];
            }
        }
        cout<<endl;
    }
    return 0;
}
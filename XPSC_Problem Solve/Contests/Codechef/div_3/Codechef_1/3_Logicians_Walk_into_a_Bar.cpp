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
        cin>>s;
        bool flag = true;
        for(int i=0;i<s.size();i++)
        {
            if(s[i]=='0')
            {
                cout<<"NO"<<endl;
                flag = false;
            }
            else
            {
                if(!flag) cout<<"NO"<<endl;
                else
                {
                    if(i != s.size()-1)
                    {
                         cout<<"IDK"<<endl;
                    }
                    else
                    {
                        if(flag) cout<<"YES"<<endl;
                    }
                }   
            }
        }
    }
    return 0;
}
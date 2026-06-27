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
        string s;
        cin>>s;
        queue<int>dot_pos;
        for(int i=1;i<n-2;i++)
        {
            if(s[i] == 'a' || s[i] == 'e')
            {
                if(s[i+2] != 'a' && s[i+2] != 'e')
                {
                    dot_pos.push(i+1);
                }
                else dot_pos.push(i);
            }
        }
        for(int i=0;i<n;i++)
        {
            cout<<s[i];
            if(!dot_pos.empty() && i == dot_pos.front())
            {
                cout<<".";
                dot_pos.pop();
            }
        }
        cout<<endl;
    }
    return 0;
}
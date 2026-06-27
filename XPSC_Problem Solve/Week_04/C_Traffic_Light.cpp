#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        char c;
        cin>>n>>c;
        string s;
        cin>>s;
        s+=s;
        int mx = 0;
        int in = -1;
        for(int i=0;i<s.size();i++)
        {
            if(c == 'g') break;
            if((s[i] == c) && (in == -1))
            {
                in = i;
            } 
            if(s[i] == 'g' && in != -1)
            {
                mx = max(mx,i-in);
                in = -1;
            }
        }
        cout<<mx<<endl;
    }
    return 0;
}
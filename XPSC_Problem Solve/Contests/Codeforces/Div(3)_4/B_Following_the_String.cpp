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
        for(int i=0;i<n;i++) cin>>v[i];
        string s = "";
        char c = 'a';
        vector<int>frq(26,0);
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<26;j++)
            {
                if(frq[j] == v[i])
                {
                    cout<<static_cast<char>(j + 97);
                    frq[j]++;
                    break;
                }
            }
        }
        cout<<endl;
    }
    return 0;
}
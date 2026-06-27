#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,m;
        cin>>n>>m;
        vector<vector<char>>v(n, vector<char>(m));
        char ans = 'x';
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                cin>>v[i][j];
            }
        }
        for(int j=0;j<m;j++)
        {
            int i=0;
            while(i<n)
            {
                if(v[i][j] == 'v' && ans == 'x')
                {
                    ans = 'v';
                    break;
                }
                else if(v[i][j] == 'i' && ans == 'v')
                {
                    ans = 'i';
                    break;
                }
                else if(v[i][j] == 'k' && ans == 'i')
                {
                    ans = 'k';
                    break;
                }
                else if(v[i][j] == 'a' && ans == 'k')
                {
                    ans = 'a';
                    break;
                }
                i++;
            }
        }
        if(ans == 'a') cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}
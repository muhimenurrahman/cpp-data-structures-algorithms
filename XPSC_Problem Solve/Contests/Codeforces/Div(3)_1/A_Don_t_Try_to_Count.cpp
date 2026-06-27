#include<bits/stdc++.h>
using namespace std;
bool match(string &a, string &b)
{
    int n = a.size();
    int m = b.size();
    int dp[n+1][m+1];
    for(int i=0;i<=n;i++)
    {
        for(int j=0;j<=m;j++)
        {
            dp[i][j]=0;
        }
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            if(a[i-1] == b[j-1])
            {
                dp[i][j] = dp[i-1][j-1]+1;
            }
            else
            {
                dp[i][j] = 0;
            }
        }
    }
    int ci,cj;
    int mx = INT_MIN;
    for(int i=0;i<=n;i++)
    {
        for(int j=0;j<=m;j++)
        {
            if(dp[i][j]>mx)
            {
                mx = dp[i][j];
                ci = i;
                cj = j;
            }
        }
    }
    string ans;
    while(ci!=0 && cj!=0)
    {
        if(a[ci-1]==b[cj-1])
        {
            ans+=a[ci-1];
            ci--;
            cj--;
        }
        else break;
    }
    reverse(ans.begin(),ans.end());
    if(ans==b) return true;
    else return false;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,m;
        cin>>n>>m;
        getchar();
        string x,s;
        getline(cin,x);
        getline(cin,s);
        int count=0;
        bool flag = false;
        while(x.size()<=25)
        {
            if(match(x,s)==true)
            {
                flag=true;
                break;
            }
            else
            {
                count++;
                x+=x;
            }
        }
        if(match(x,s) == true) flag = true;
        if(flag) cout<<count<<endl;
        else cout<<-1<<endl;
    }
    return 0;
}
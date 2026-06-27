#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int j=1;j<=t;j++)
    {
    int n,i;
    cin>>n;
    char s[n];
    for(i=0;i<n;i++)
    {
        cin>>s[i];
    }
    int count[26]={0};
    int sum=0;
    for(i=0;i<n;i++)
    {
        int val=s[i]-'A';
        if(count[val]==0)
        {
            count[val]=count[val]+2;
        }
        else
        {
            count[val]++;
        }
    }
    for(i=0;i<26;i++)
    {
        sum=sum+count[i];
    }
    cout<<sum<<endl;
    }
    return 0;
}
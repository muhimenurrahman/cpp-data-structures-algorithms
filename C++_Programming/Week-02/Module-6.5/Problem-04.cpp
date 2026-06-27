#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int j=1;j<=t;j++)
    {
        string ticket;
    cin>>ticket;
    int first_3=0,last_3=0;
    for(int i=0;i<3;i++)
    {
        first_3=first_3+ticket[i]-'0';
        last_3=last_3+ticket[i+3]-'0';
    }
    if(first_3==last_3)
    {
        cout<<"YES"<<endl;
    }
    else
    {
        cout<<"NO"<<endl;
    }
    }
    return 0;
}
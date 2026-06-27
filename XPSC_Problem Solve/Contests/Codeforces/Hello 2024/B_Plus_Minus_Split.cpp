#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
       int n;
       cin>>n;
       string s;
       cin>>s;
       int positive = 0;
       int negative = 0;
       for(int i=0;i<n;i++)
       {
        if(s[i] == '+') positive++;
        else if(s[i] == '-') negative++;
       } 
       cout<<abs(positive-negative)<<endl;
    }
    return 0;
}
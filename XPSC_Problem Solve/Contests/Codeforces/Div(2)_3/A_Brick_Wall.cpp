#include<bits/stdc++.h>
using namespace std;
int  main()
{
    long long  t;
    cin>>t;
    while(t--)
    {
        long long  n,m;
        cin>>n>>m;
        if((m&1) == 1) m--;
        cout<<(n*m)/2;
        cout<<endl;
    }
    return 0;
}
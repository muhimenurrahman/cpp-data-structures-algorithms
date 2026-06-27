#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    vector<int>a(3);
    vector<int>b(3);
    while(t--)
    {
        for(int i=0;i<3;i++)
        {
            cin>>a[i];
        }
        for(int i=0;i<3;i++)
        {
            cin>>b[i];
        }
        sort(a.begin(),a.end());
        sort(b.begin(),b.end());
        int alice = a[0]+10*a[1]+100*a[2];
        int bob = b[0]+10*b[1]+100*b[2];
        if(alice<bob) cout<<"Bob"<<endl;
        else if(alice>bob) cout<<"Alice"<<endl;
        else cout<<"Tie"<<endl;

    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int a,b;
        cin>>a>>b;
        if(a==b) cout<<"Bob"<<endl;
        else
        {
            if(((a&1) == 0) && ((b&1) == 0)) cout<<"Bob"<<endl;
            else if(((a&1) == 1) && ((b&1) == 1)) cout<<"Bob"<<endl;
            else cout<<"Alice"<<endl;
        }
    }
    return 0;
}
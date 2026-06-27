#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        vector<char>v(6);
        for(int i=0;i<6;i++)
        {
            cin>>v[i]; 
        }
        bool flag = false;
        for(int i=0;i<4;i++)
        {
            if((v[i] == 'W') && (v[i+1] == 'W') && (v[i+2] == 'W'))
            {
                flag = true;
            } 
        }
        if(flag) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string s;
        cin>>s;
        int day=0,count=0;
        map<char,int>mp;
        for(int i=0;i<s.size();i++)
        {
            char c = s[i];
            if(count == 3)
            {
                if(mp[c]>0) continue;
                else
                {
                    mp.clear();
                    day++;
                    count = 0;

                }
            }
            if(mp[c] == 0 && count<3)
            {
                mp[c]++;
                count++;
            }
            //cout<<count<<":"<<day<<" ";
        }
        //cout<<endl;
        if(count>0 && count <=3) cout<<day+1<<endl;
        else cout<<day<<endl;
    }
    return 0;
}
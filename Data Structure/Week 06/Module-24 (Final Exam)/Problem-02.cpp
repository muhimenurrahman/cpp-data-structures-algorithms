#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    getchar();
    while(t--)
    {
        int mx = INT_MIN;
        map<string,int>mp;
        string sentence;
        string word;
        string max_word;
        getline(cin,sentence);
        stringstream ss(sentence);
        while(ss>>word)
        {
            mp[word]++;
            if(mp[word]>mx)
            {
                mx=mp[word];
                max_word=word;
            }
        }
        for(auto it = mp.begin();it!=mp.end();it++)
        {
            if(it->second==mx) 
            {
                cout<<max_word<<" "<<it->second;
                break;
            }
        }
        cout<<endl;
    }
    return 0;
}
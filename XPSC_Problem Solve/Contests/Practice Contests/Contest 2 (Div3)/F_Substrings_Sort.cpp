#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<string>v;
    for(int i=0;i<n;i++)
    {
        string s;
        cin>>s;
        v.push_back(s);
    }
    class compare
    {
        public:
        bool operator()(string a, string b)
        {
            return a.size() < b.size();
        }
    };
    sort(v.begin(),v.end(),compare());
    bool flag = true;
    for(int i=0;i<n-1;i++)
    {
        string s = v[i+1];
        int pos = s.find(v[i]);
        if(pos == -1)
        {
             flag = false;
             break;
        }
    }
    if(flag)
    {
        cout<<"YES"<<endl;
        for(auto val : v)
        {
            cout<<val<<endl;
        }
    }
    else cout<<"NO"<<endl;
    return 0;
}
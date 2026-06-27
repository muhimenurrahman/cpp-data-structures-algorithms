#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long  t;
    cin >> t;
    while (t--)
    {
        long long  n;
        cin >> n;
        string s;
        cin >> s;
        long long  time = 0;
        long long  count = 0;
        map<char, int> mp;
        for (int i = 0; i < n; i++)
        {
            if (time >= n)
            {
                break;
            }
            if (mp[s[i]] == 0)
            {
                mp[s[i]]++;
                count++;
            }
            time += (s[i] - 'A' + 1);
        }
        if(time <= n) cout<<count<<endl;
        if(time>n) cout<<count-1<<endl;
    }
    return 0;
}

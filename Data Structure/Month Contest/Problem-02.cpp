#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long int n;
        cin >> n;
        map<long long int, long long int> mp;
        for (long long int i = 1; i <= n; i++)
        {
            long long int val;
            cin >> val;
            mp[val]++;
        }
        long long int thief_code=0;
        for (auto it = mp.begin(); it != mp.end(); it++)
        {
            if (it->second % 2 != 0)
            {
                thief_code = it->first;
            }
        }
        cout << thief_code << endl;
    }
    return 0;
}
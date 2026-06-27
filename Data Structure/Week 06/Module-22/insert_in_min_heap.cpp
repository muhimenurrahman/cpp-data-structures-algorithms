#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int val;
        cin >> val;
        v.push_back(val);
        int cur_inx = v.size() - 1;
        while (cur_inx != 0)
        {
            int par_inx = (cur_inx - 1) / 2;
            if (v[cur_inx] < v[par_inx])
            {
                swap(v[cur_inx], v[par_inx]);
            }
            else
                break;
            cur_inx = par_inx;
        }
    }
    for (int ans : v)
        cout << ans << " ";
    return 0;
}
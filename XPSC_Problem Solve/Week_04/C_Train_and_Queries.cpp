#include <bits/stdc++.h>
using namespace std;

class three_pair
{
public:
    bool visited;
    int maximum;
    int minimum;

    // Default constructor
    three_pair() : visited(false), maximum(0), minimum(0) {}

    // Parameterized constructor
    three_pair(bool visited, int maximum, int minimum)
    {
        this->visited = visited;
        this->maximum = maximum;
        this->minimum = minimum;
    }
};

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, q;
        cin >> n >> q;
        vector<int> v(n);
        map<int, three_pair> mp;
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
            if (mp[v[i]].visited)
            {
                mp[v[i]].maximum = max(mp[v[i]].maximum, i);
                mp[v[i]].minimum = min(mp[v[i]].minimum, i);
            }
            else
            {
                mp[v[i]].visited = true;
                mp[v[i]].maximum = i;
                mp[v[i]].minimum = i;
            }
        }
        while (q--)
        {
            int a, b;
            cin >> a >> b;
            int a_in = mp[a].minimum;
            int b_in = mp[b].maximum;
            if ((a_in < b_in) && mp[a].visited && mp[b].visited)
            {
                cout << "YES" << endl;
            }
            else
                cout << "NO" << endl;
        }
    }
    return 0;
}

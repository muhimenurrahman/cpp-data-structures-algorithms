#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;
        
        vector<int> v(n);
        bool flag = true;
        for(int i = 0; i < n; i++) {
            cin >> v[i];
            if(v[i]<1) flag = false;
        }

        sort(v.begin(), v.end());

        int cursed = 0;
        if(!flag) cursed++;
        if(v[0]);
        int sum = v[0];

        for(int i = 1; i < n; i++) {
            if (v[i] <= sum) {
                cursed++;
            }
            sum += v[i];

        }

        cout << cursed << endl;

        for (auto val : v) {
            cout << val << " ";
        }

        cout << endl;
    }

    return 0;
}

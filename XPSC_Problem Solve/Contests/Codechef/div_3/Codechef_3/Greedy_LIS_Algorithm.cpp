#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int falulty_lis(vector<int> A) {
    int N = A.size();
    int count = 1;
    int last = A[0];
    for (int i = 1; i <= N; i++) {
        if (A[i] > last) {
            count++;
            last = A[i];
        }
    }
    return count;
}

int correct_lis(vector<int> const& v) {
    int n = v.size();
    vector<int> d(n, 1);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (v[j] < v[i])
                d[i] = max(d[i], d[j] + 1);
        }
    }
    int ans = d[0];
    for (int i = 1; i < n; i++) {
        ans = max(ans, d[i]);
    }
    return ans;
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,x;
        cin>>n>>x;
        vector<int>v(n);
        for(int i=n;i>0;i--)
        {
            v[n-i] = i;
        }
        if(n==1)
        {
            if(x==1) cout<<-1<<endl;
            else if(x==0) cout<<1<<endl;
        }
        else
        {
            if(x==n) cout<<-1<<endl;
            else
            {
                if(x==1)
                {
                    sort(v.end()-2,v.end());
                }
                else
                {
                    sort(v.end()-x,v.end());
                }
                int ans = abs(falulty_lis(v) - correct_lis(v));
                if(ans != x) cout<<-1<<endl;
                else 
                {
                    for(int val : v) cout<<val<<" ";
                    cout<<endl;
                }
            }
        }
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int>v(n);
        for(int i=0;i<n;i++)
        {
            cin>>v[i];
        }
        long long  a = 1e9, b = 1e9, cnt = 0;
 
    for(int i : v){

        if(a > b) swap(a, b);
        if(i <= a) a = i;
        else if(i <= b) b = i;
        else a=i, cnt++;
    }
 
    cout << cnt << endl;
    }
    return 0;
}
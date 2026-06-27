#include<bits/stdc++.h>

using namespace std;

#define fastIO() ios_base :: sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL)
#define MOD 1000000007
#define INF 1e18
#define PI 3.141592653589793238462
#define nl '\n'
#define pb push_back
#define ppb pop_back
#define forI(i, s, n) for(int i=s; i<n; i++)
#define forI_R(i, n, s) for(int i=n; i>=s; i--)
#define inputArr(n, arr) for(int i=0; i<n; i++){cin >> arr[i];}
#define forI_list(it, l) for(auto it=l.begin(); it != l.end(); it++)
#define vi vector<int>
#define vll vector<long long>
#define vvi vector<vector<int>>
#define vvll vector<vector<long long>>
#define u_mii unordered_map<int,int>
#define mii map<int,int>
#define mic map<int,char>
#define msi map<string,int>
#define pii pair<int,int>
#define pq_max priority_queue<int>
#define pq_min priority_queue<int, vector<int>, greater<int>>
#define yes cout << "YES\n"
#define no cout << "NO\n"


typedef long long ll;
typedef unsigned long long ull;
typedef long double lld;


using namespace std;
void solve(){
    int n; cin >> n;

    vi a(n);
    inputArr(n, a);    

   vi ans(n, 0);
   ans[n-1] = n;

   forI_R(i, n-2, 0){
        if(a[i] != a[i+1]){
            ans[i] = i+1;
        }
        else ans[i] = ans[i+1];
   }

    int q; cin >> q;
    while(q--){
        int l, r; cin >> l >> r;
        l--; r--;

        if(ans[l] > r){
            cout << -1 <<" "<< -1 << nl;
        }
        else{
            cout << l+1 << ' ' << 1 + ans[l] << nl;
        }
    }
    cout << nl;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}
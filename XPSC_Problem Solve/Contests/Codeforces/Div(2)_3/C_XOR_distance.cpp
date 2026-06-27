#include<bits/stdc++.h>
using namespace std;
void solve(){
    long long a, b, r; cin >> a >> b >> r;

    long long  i=0, bitA, bitB, mn=INT_MAX;
    while(i<700000){
        bitA = a & (1 << i);
        bitB = b & (1 << i);

        if(bitA != bitB){
            mn = min(abs(a - b), mn);
            a = a ^ (1 << i);
            b = b ^ (1 << i);
        }        

        i++;
    }

    cout << mn << endl;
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
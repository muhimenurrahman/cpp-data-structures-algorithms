#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i;
    cin>>i;
    int mask = 1<<i;
    int ans = (n^mask);
    cout<<ans<<endl;
    return 0;
}
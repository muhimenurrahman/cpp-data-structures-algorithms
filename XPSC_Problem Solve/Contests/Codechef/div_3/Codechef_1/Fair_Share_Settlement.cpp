#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,k;
        cin>>n>>k;
        int bill = n;
        int head = k+1;
        int each = n/head;
        cout<<bill-(each*(head-1))<<endl;
    }
    return 0;
}
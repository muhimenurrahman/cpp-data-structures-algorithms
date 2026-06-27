//Find that odd number of value where others are present in even numbers.
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int ans = 0;
    for(int i=1;i<=n;i++)
    {
        int val;
        cin>>val;
        ans = ans^val;
    }
    cout<<ans;
    return 0;
}
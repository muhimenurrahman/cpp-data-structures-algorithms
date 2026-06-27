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
        n--;
        int day = 0;
        int count=0;
        while(day < n)
        {
            count++;
            day+=7;
        }
        cout<<count<<endl;
    }
    return 0;
}
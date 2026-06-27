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
        int max = n;
        int min = -1;
        if((n&1)==0) min = n/2;
        else  min = (n/2)+1;
        cout<<min<<" "<<max<<endl; 
    }
    return 0;
}
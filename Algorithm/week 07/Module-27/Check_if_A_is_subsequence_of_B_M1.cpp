#include<bits/stdc++.h>
using namespace std;
int main()
{
    string a,b;
    cin>>a>>b;
    int n=a.size();
    bool flag = false;
    int i=0;
    for(char j : b)
    {
        if(a[i]==j)
        {
            i++;
        }
        if(i==a.size())
        {
            flag = true;
        }
    }
    if(flag) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
    return 0;
}
//Complexity O(N+M)
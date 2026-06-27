#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
    int a,b;
    cin>>a>>b;
    int mn,mx;
    mn=min(a,b);
    mx=max(a,b);
    cout<<mn<<" "<<mx;
    return 0;
}
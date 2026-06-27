#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b,c;
    cin>>a>>b>>c;
    bool flag = false;
    if((a<=0)||(b<=0)||(c<=0)) flag = false;
    else if(a==b && a==c) flag=true;
    else flag=false;
    if(flag==true) cout<<"Yes";
    if(flag==false) cout<<"No";
    return 0;
}
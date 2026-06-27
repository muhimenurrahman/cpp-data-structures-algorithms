#include<bits/stdc++.h>
using namespace std;
int main()
{
    int test;
    cin>>test;
    for(int i=1;i<=test;i++)
    {
    string s,x;
    getchar();
    cin>>s>>x;
    while(s.find(x)!=-1)
    {
        s.replace(s.find(x),x.size(),"$");
    }
    cout<<s<<endl;
    }
    return 0;
}

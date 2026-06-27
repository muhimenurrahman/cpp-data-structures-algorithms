#include<bits/stdc++.h>
using namespace std;
int main()
{
    string a="Hello";
    a.assign("HelloWorld");
    cout<<a<<endl;
    a.erase(4,1);
    cout<<a<<endl;
    a.replace(5,4,"A");
    cout<<a;
    return 0;
}
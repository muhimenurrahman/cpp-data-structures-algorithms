#include<bits/stdc++.h>
using namespace std;
int main()
{
    //Type-1
    string a="hello";
    cout<<a<<endl;
    //Type-2
    string b("Hello");
    cout<<b<<endl;
    //Type-3
    string c("Hello World",7);
    cout<<c<<endl;
    //Type-4
    string d="hello_World";
    string e(d,7);
    cout<<e<<endl;
    //Type-5
    string f(20,'G');
    cout<<f<<endl;
    return 0;
}
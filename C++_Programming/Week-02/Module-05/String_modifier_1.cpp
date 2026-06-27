#include<bits/stdc++.h>
using namespace std;
int main()
{
    string a="Hello";
    string b="World";
    cout<<"String a : "<<a<<endl;
    cout<<"String b : "<<b<<endl;
    a=a+b;
    cout<<"Adding b to a : "<<a<<endl;
    a.append(b);
    cout<<"Adding b to a : "<<a<<endl;
    a.push_back('S');
    cout<<"Adding char at end in a : "<<a<<endl;
    a.pop_back();
    cout<<"removing last char in a : "<<a<<endl;
    return 0;
}
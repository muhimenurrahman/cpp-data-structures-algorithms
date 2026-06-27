#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin>>s;
    cout<<"String First Element : "<<s[0]<<endl;
    cout<<"String First Element : "<<s.at(0)<<endl;
    cout<<"String First Element : "<<s.front()<<endl;
    cout<<"String Last Element : "<<s[s.size()-1]<<endl;
    cout<<"String Last Element : "<<s.back()<<endl;
    return 0;
}
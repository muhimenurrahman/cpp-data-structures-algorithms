#include<bits/stdc++.h>
using namespace std;
void wrd(stringstream & ss)
{
    string word;
    if(ss>>word)
    {
        wrd(ss);
         cout<<word<<endl;
    }
}
int main()
{
    string s;
    getline(cin,s);
    stringstream  ss(s);
    wrd(ss);
    return 0;
}
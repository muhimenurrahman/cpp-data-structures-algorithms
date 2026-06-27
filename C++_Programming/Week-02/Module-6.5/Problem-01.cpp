#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin,s);
    stringstream ss(s);
    int count=0;
    string word;
    while(ss>>word)
    {
        int flag=1;
        for(int i=0;i<(word.size()-1);i++)
        {
            if((word[i]=='!')||(word[i]=='?')||(word[i]=='.')||(word[i]==','))
            {
                flag=0;
            }
        }
        
        if(flag==1)
            {
                count++;
            }
    }
    cout<<count;
    return 0;
}
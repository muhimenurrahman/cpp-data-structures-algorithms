#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    string number;
    cin>>number;
    vector<char> digits;
    for(int i=0;i<number.length();i++)
    {
        digits.push_back(number[i]);
    }
    vector<pair<char,char>> v;
    if(n%2==0)
    {
        if(n==2)
        {
            for(char val : digits)
            {
                cout<<val;
            }
        }
        else
        {
            int j = (n-2)/2;
            int i=0;
            while(j--)
            {
                char a = digits[i];
                char b = digits[i+1];
                v.push_back({a,b});
                i=i+2;
            }
            for(int i=0;i<v.size();i++)
            {
                cout<<v[i].first<<v[i].second<<"-";
            }
            digits.erase(digits.begin(),digits.end()-2);
            for(char val : digits)
            {
                cout<<val;
            }
        }
    }
    else
    {
        if(n==3)
        {
            for(char val : digits)
            {
                cout<<val;
            }
        }
        else
        {
            int j = (n-3)/2;
            int i=0;
            while(j--)
            {
                char a = digits[i];
                char b = digits[i+1];
                v.push_back({a,b});
                i=i+2;
            }
            for(int i=0;i<v.size();i++)
            {
                cout<<v[i].first<<v[i].second<<"-";
            }
            digits.erase(digits.begin(),digits.end()-3);
            for(char val : digits)
            {
                cout<<val;
            }
        }
    }
    return 0;
}
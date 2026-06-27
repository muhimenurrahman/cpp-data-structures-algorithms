#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin,s);
    stringstream ss(s);
    string repalced_word;
    string word;
    while(ss>>word)
    {
        int i=0,j=word.size()-1;
        char temp;
        while(i<j)
        {
           temp=word[i];
           word[i]=word[j];
           word[j]=temp;
           i++;
           j--; 
        }
        repalced_word += word + " ";
    }
    for (int i = 0; i < s.size(); i++)
    {
        cout << repalced_word[i];
    }
    return 0;
}
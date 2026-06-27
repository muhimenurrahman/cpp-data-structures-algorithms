#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long  t;
    cin>>t;
    while(t--)
    {
        string a,b;
        cin>>a>>b;
        long long  n = a.size();
        long long  m = b.size();
        long long  a_x = 0, b_x = 0;
        bool a_s = false;
        bool b_s = false;
        bool a_m = false;
        bool b_m = false;
        bool a_l = false;
        bool b_l = false;
        char greater = 'n';
        for(long long  i =0 ;i<a.size();i++)
        {
            if(a[i] == 'X') a_x++;
            else if(a[i] == 'S') a_s = true;
            else if(a[i] == 'M') a_m = true;
            else if(a[i] == 'L') a_l = true;
        }
        for(long long  i =0 ;i<b.size();i++)
        {
            if(b[i] == 'X') b_x++;
            else if(b[i] == 'S') b_s = true;
            else if(b[i] == 'M') b_m = true;
            else if(b[i] == 'L') b_l = true;
        }
        if(a_s)
        {
            if(b_s)
            {
                if(a_x > b_x) greater = 'b';
                if(a_x < b_x) greater = 'a';
            } 
            if(b_m)
            {
                greater = 'b';
            } 
            if(b_l)
            {
                greater = 'b';
            } 
        }
        if(a_l)
        {
            if(b_s)
            {
                greater = 'a';   
            } 
            if(b_m)
            {
                greater = 'a';
            } 
            if(b_l)
            {
                if(a_x > b_x) greater = 'a';
                if(a_x < b_x) greater = 'b';
            } 
        }
        if(a_m)
        {
            if(b_s)
            {
                greater = 'a';   
            }
            if(b_l)
            {
                greater = 'b';
            } 
        }
        if(greater == 'n') cout<<'='<<endl;
        if(greater == 'a') cout<<'>'<<endl;
        if(greater == 'b') cout<<'<'<<endl;
    }
    return 0;
}
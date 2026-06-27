#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string s;
        cin>>s;
        int cur = 1;
        int count = 0;
        for(int i=0;i<4;i++)
        {
            int digit = s[i]-'0';
            if(digit==0)
            {
                if(cur==0)
                {
                    count++;
                    continue;
                }
                int diff = 10-cur;
                count+=diff+1;
                cur = 0;
                continue;
            }
            else if(cur==0)
            {
                int diff = 10-digit;
                count+=diff+1;
                cur = digit;
                continue;
            }
            else 
            {
                if(digit==cur)
                {
                    count++;
                }
                else 
                {
                    int diff = abs(digit-cur);
                    count+=diff+1;
                    cur = digit;
                }
            }
        }
        cout<<count<<endl;
    }
    return 0;
}
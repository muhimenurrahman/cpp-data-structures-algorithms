#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        getchar();
        string s;
        cin>>s;
        if(n==1) cout<<8<<endl;
        else
        {
            bool flag = false;
            int l3 = (s[s.size()-1]-'0')+10*(s[s.size()-2]-'0')+100*(s[s.size()-3]-'0');
            if(l3%8==0 || l3==0) flag =true;
            if(flag == true) cout<<s<<endl;
            else
            {
                int f = l3/8;
                int l = l3/8 + 1;
                int dist_f = l3- 8*f;
                int dist_l = 8*l - l3;
                string s_copy;
                s_copy = s;
                if(((s[s.size()-1]-'0')-dist_f) >=0)
                {
                    char c = s[s.size()-1]-dist_f;
                    s_copy[s.size()-1] = c;
                }
                else
                {
                    char c = s[s.size()-1]+dist_l;
                    s_copy[s.size()-1] = c;
                }
                cout<<s_copy<<endl;
            }
            
        }
    }
    return 0;
}
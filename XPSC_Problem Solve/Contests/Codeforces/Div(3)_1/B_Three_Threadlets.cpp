#include<bits/stdc++.h>
using namespace std;
int countSteps(int n, int min) 
{
    if (n < min) 
    {
        return -1;
    }
    if (n == min) 
    {
        return 0;
    }
    int steps = countSteps(n - min, min);
    if (steps == -1) 
    {
        return -1;
    }
    return steps + 1;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int a,b,c;
        cin>>a>>b>>c;
        if(a==b && a==c)
        {
            cout<<"YES"<<endl;
        }
        else
        {
            int mn = min(a,min(b,c));
            vector<int> v = {a,b,c};
            bool flag = true;
            int cnt=0;
            for(int val : v)
            {
                if(val!=mn)
                {
                    int steps = countSteps(val,mn);
                    if(steps==-1) flag = false;
                    else
                    {
                        cnt++;
                    }
                }
            }
            cout<<cnt<<endl;
            if(flag)
            {
                if(cnt>3) cout<<"NO"<<endl;
                else cout<<"YES"<<endl;
            }
            else cout<<"NO"<<endl;
        }
    }
    return 0;
}

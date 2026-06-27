#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long  t;
    cin>>t;
    while(t--)
    {
        long long  n;
        cin>>n;
        vector<int>v(n);
        for(int i=0;i<n;i++) cin>>v[i];
        long long  op = 0;
        long long  sum=0;
        bool flag = false;
        for(int i=0;i<n;i++)
        {
            if(i<n-1)
            {
                if(v[i] == 0) continue;
                if(v[i]<0)
                {
                    flag = true;
                }
                else if(v[i]>0)
                {
                    if(flag) op++;
                    flag = false;
                }
            }
            else
            {
                if(v[i]<0)
                {
                    op++;
                    flag = true;
                }
                if(v[i]>=0)
                {
                    if(flag == true) op++;
                }
            }
            sum+=abs(v[i]);
        }
        cout<<sum<<" "<<op<<endl;
    }
    return 0;
}
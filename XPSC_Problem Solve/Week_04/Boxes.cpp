#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long t;
    cin>>t;
    while(t--)
    {
        long long n;
        cin>>n;
        vector<long long>v(n);
        vector<long long>box;
        for(long long i=0;i<n;i++)
        {
            cin>>v[i];
        }
        sort(v.begin(),v.end(),greater<long long>());
        long long i=0;
        long long j=0;
        while(i<n)
        {
            if(box.empty())
            {
                box.push_back(v[i]);
            }
            else
            {
                if(box[j]<v[i])
                {
                    box.push_back(v[i]);
                    j++;
                }
                else
                {
                    box.back()^=v[i];
                }
            }
            i++;
        }
        cout<<box.size()<<endl;
    }
    return 0;
}
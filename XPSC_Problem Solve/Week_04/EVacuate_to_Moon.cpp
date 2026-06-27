#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long  t;
    cin>>t;
    while(t--)
    {
        long long  n,m,h;
        cin>>n>>m>>h;
        priority_queue<int>capacity;
        priority_queue<int>power;
        for(int i=0;i<n;i++)
        {
            long long val;
            cin>>val;
            capacity.push(val);
        }
        for(int i=0;i<m;i++)
        {
            long long val;
            cin>>val;
            power.push(val);
        }
        long long sum = 0;
        while((!capacity.empty()) && !power.empty())
        {
            long long energy = (power.top()*h);
            if(energy<capacity.top())
            {
                sum+=energy;
            }
            else sum+=capacity.top();
            capacity.pop();
            power.pop();
        }
        cout<<sum<<endl;
    }
    return 0;
}
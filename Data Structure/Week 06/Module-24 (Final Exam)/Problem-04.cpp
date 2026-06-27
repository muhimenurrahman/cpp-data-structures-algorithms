#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    priority_queue<int,vector<int>,greater<int>>pq;
    for(int i=1;i<=n;i++)
    {
        int val;
        cin>>val;
        pq.push(val);
    }
    int q;
    cin>>q;
    while(q--)
    {
        int c_val;
        cin>>c_val;
        if(c_val==0)
        {
            int x;
            cin>>x;
            pq.push(x);
            if(pq.empty()) cout<<"Empty"<<endl;
            else cout<<pq.top()<<endl;
        }
        if(c_val==1)
        {
            if(pq.empty()) cout<<"Empty"<<endl;
            else cout<<pq.top()<<endl;
        }
        if(c_val==2)
        {
            if(!pq.empty())pq.pop();
            if(pq.empty()) cout<<"Empty"<<endl;
            else cout<<pq.top()<<endl;
        }
    }
    return 0;
}
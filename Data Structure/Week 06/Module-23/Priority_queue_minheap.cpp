#include<bits/stdc++.h>
using namespace std;
int main()
{
    priority_queue<int,vector<int>,greater<int>>pq;
    while(true)
    {
        int c;
        cin>>c;
        if(c==0)//Inserting
        {
            int val;
            cin>>val;
            pq.push(val);//O(LogN)
        }
        if(c==1)//Deleting
        {
            pq.pop();//O(LogN)
        }
        if(c==2)
        {
            cout<<pq.top()<<endl;//O(1)
        }
        if(c==3)
        {
            break;
        }
    }
    return 0;
}
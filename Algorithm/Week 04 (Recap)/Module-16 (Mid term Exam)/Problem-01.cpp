#include<bits/stdc++.h>
using namespace std;
int main()
{
    int e;
    cin>>e;
    priority_queue<pair<int,int>,vector<pair<int,int>>, greater<pair<int,int>>>pq;
    while(e--)
    {
        int a,b;
        cin>>a>>b;
        pq.push({a,b});
    }
        while (!pq.empty()) 
        {
            pair<int, int> element = pq.top();
            int first = element.first;
            int second = element.second;
        
            cout<<first<<" "<<second<<" "<< endl;
        
            pq.pop();
        }
    return 0;
}
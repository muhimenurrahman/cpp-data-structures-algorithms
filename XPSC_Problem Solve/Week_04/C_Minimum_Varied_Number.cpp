#include<bits/stdc++.h>
using namespace std;
bool visited[10];
void ans(int n)
{
    for(int i=9;i>0;i--)
    {
        if((n-i)==0 && visited[i] == false)
        {
            visited[i] = true;
            break;
        }
        if((n-i)>0 && visited[i] == false)
        {
            visited[i] = true;
            ans(n-i);
            break;
        }
    }    
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int s;
        cin>>s;
        for(int i=0;i<10;i++)
        {
            visited[i] = false;
        }
        ans(s);
        for(int i=1;i<=9;i++)
        {
            if(visited[i]) cout<<i;
        }
        cout<<endl;
    }
    return 0;
}
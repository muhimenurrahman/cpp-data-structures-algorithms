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
        string a,b;
        cin>>a>>b;
        int chef = 0;
        int fina = 0;
        int count = 0;
        for(int i=0;i<n;i++)
        {
            if(a[i] == b[i]) continue;
            else
            {
                if(a[i] == 'R')
                {
                    if(b[i] == 'P') fina++;
                    if(b[i] == 'S') chef++;
                }
                if(a[i] == 'P')
                {
                    if(b[i] == 'R') chef++;
                    if(b[i] == 'S') fina++;
                }
                if(a[i] == 'S')
                {
                    if(b[i] == 'R') fina++;
                    if(b[i] == 'P') chef++;
                }
            }
        }
        while(chef<=fina)
        {
            count++;
            chef++;
            fina--;
        }
        cout<<count<<endl;
    }
    return 0;
}
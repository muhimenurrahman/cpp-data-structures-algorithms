#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long int t;
    cin>>t;
    for(int j=0;j<t;j++)
    {
        long long int n;
        cin>>n;
        long long int a[n],i;
        long long int c_odd=0;
        long long int c_even=0;
        for(i=0;i<n;i++)
        {
            cin>>a[i];
        }
        for(i=0;i<n;i++)
        {
            if(a[i]%2==0)
            {
                c_even++;
            }
            else
            {
                c_odd++;
            }
        }
        long long int diff=abs(c_odd-c_even);
        if((diff%2)!=0)
        {
            cout<<-1<<endl;
        }
        else
        {
            if(diff==0)
            {
            cout<<0<<endl;
            }
            else if(diff==2)
            {
               cout<<1<<endl;
            }
           else
           {
            cout<<diff/2<<endl;
           } 
        }    
    }
    return 0;
}
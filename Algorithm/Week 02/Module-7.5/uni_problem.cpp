#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    int five, four;
    cin>>n;
    for(int i=0;i<=n/4;i++)
    {
        for(int j=0;j<=n/5;j++)
        {
            if(4*i+5*j==n)
            {
                four=i;
                five=j;
                break;
            }
        }
    }
    cout<<"Five = "<<five<<endl;
    cout<<"four = "<<four<<endl;
    return 0;
}
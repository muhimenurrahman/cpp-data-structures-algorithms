#include<bits/stdc++.h>
using namespace std;
bool isPrime(int n) {
    if(n == 1) return false;
    else if(n == 2) return true;
    for (int i = 3;i<=sqrt(n);i++) 
    {
        if((n%i)==0) return false;
    }
    return true;
}
int main() 
{
    int t;
    cin>>t;
    while(t--) 
    {
        int N;
        cin>>N;
        if ((N == 1) || (N%2 == 0)) 
        {
            cout<<"Bob"<<endl;
        } 
        else if (isPrime(N)) 
        {
            cout<<"Alice"<<endl;
        } else {
            cout<<"Bob"<<endl;
        }
    }

    return 0;
}

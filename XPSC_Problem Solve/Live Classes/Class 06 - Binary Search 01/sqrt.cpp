#include<bits/stdc++.h>
using namespace std;
int main()
{
    double n;
    cin>>n;
    double l =0;
    double r = n;
    while((r-l) >= 1e-15)
    {
        double mid = l+(r-l)/2;
        double val = mid*mid;
        if(fabs(val-n) < 1e-15)
        {
            cout<<mid<<endl;
            break;
        }
        else if(val > n)
        {
            r = mid;
        }
        else l = mid;
    }
    return 0;
}
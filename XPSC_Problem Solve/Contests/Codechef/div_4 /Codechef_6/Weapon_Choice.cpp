#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int h,x,y1,y2,k;
        cin>>h>>x>>y1>>y2>>k;
        int gun,laser=0,ans;
        if((h%x) == 0) gun = h/x;
        else gun = (h/x)+1;
        if((k*y1) >= h)
        {
            if((h%y1) == 0) laser = h/y1;
            else laser = (h/y1)+1;
        }
        else
        {
            laser = k;
            h-=k*y1;
            if((h%y2) == 0) laser += h/y2;
            else laser += (h/y2)+1;
        }
        cout<<min(gun,laser)<<endl;
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;

int main()
{
    bool p = true;
    bool q = true;
    bool r = false;
    bool LHS = ((p||q) && r);
    bool RHS = (p && (q || r));
    if(LHS == RHS) cout<<"Equivalent"<<endl;
    else
    {
        cout<<"Not equivalent";
    }
    return 0;
}
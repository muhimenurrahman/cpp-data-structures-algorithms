#include<bits/stdc++.h>
using namespace std;
bool implies(bool a , bool b)
{
    return (!a || b);
}
int main()
{
    bool p,q,r;
    bool LHS = (implies(p,!q) && implies(!q,p));
    bool RHS = (p == !q);
    if(LHS == RHS) cout<<"Equivalent"<<endl;
    else
    {
        cout<<"Not equivalent";
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
bool implies(bool a , bool b)
{
    return (!a || b);
}
int main()
{
    bool p,q,r;
    bool LHS = implies(p, implies(q,r));
    bool RHS = (p && q && r);
    if(LHS == RHS) cout<<"Equivalent"<<endl;
    else
    {
        cout<<"Not equivalent";
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
class student
{
    public:
    string name;
    int roll;
    int cls;
};
bool compare(student a, student b)
{
    if(a.roll<b.roll)
    {
        return true;
    }
    else
    {
        return false;
    }
}
int main()
{
    student a[3];
    int i,j;
    for(i=0;i<3;i++)
    {
        getline(cin,a[i].name);
        cin>>a[i].roll;
        cin>>a[i].cls;
        getchar();
    }
    sort(a,a+3,compare);
    for(i=0;i<3;i++)
    {
        cout<<a[i].name<<" "<<a[i].roll<<" "<<a[i].cls<<endl;;
    }
    return 0;
}

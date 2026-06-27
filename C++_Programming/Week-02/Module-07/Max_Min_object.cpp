#include<bits/stdc++.h>
using namespace std;
class student
{
    public:
    string name;
    int roll;
    int cls;
};
int main()
{
    student a[3];
    int i;
    for(i=0;i<3;i++)
    {
        getline(cin,a[i].name);
        cin>>a[i].roll;
        cin>>a[i].cls;
        getchar();
    }
    student mx;
    mx.roll=INT_MIN;
    for(i=0;i<3;i++)
    {
       if(a[i].roll>mx.roll)
       {
        mx=a[i];
       }
    }
    cout<<mx.name<<" "<<mx.roll<<endl;
    student mn;
    mn.roll=INT_MAX;
    for(i=0;i<3;i++)
    {
       if(a[i].roll<mx.roll)
       {
        mn=a[i];
       }
    }
    cout<<mn.name<<" "<<mn.roll<<endl;
    return 0;
}
